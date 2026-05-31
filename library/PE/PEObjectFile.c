#pragma once
#include "PEObjectFile.h"

struct PEObjectFile* CreatePEObjectFile(struct CharList *file, uint64_t offset, bool printData)
{
    struct PEObjectFile *newPE = MemoryAllocate(sizeof(struct PEObjectFile));
    
    //init for specific pointers
        newPE->exportTable = 0;
        newPE->importTable = 0;
        newPE->resourceTable = 0;
        newPE->exceptionTable = 0;
        newPE->certificateTable = 0;
        newPE->relocationTable = 0;
        newPE->tlsDirectory = 0;
        newPE->loadConfigTable = 0;
        newPE->delayLoadImportTable = 0;
    //
    
    char* header = file->chars;
    
    newPE->stubHeader = ReadStubHeader(file, offset, printData);
    
    offset += newPE->stubHeader->offset;
    
    newPE->coffHeader = ReadCoffHeader(file,offset, printData);
    
    offset += sizeof(struct CoffHeader) + 0x4; //0x4 is for the coff headers signature
    
    newPE->optionalHeader = ReadOptionalHeader(file,offset,printData);
    
    offset += newPE->coffHeader->sizeOfOptionalHeader;
    
    newPE->sections = CreatePointerList();
    
    for(int i = 0; i < newPE->coffHeader->numberOfSections; i++)
    {
        AddPointer(newPE->sections, ReadPESectionHeader(file, offset));
        offset += 0x28; //size of section
    }
    
    if(printData)
    {
        printf("Sections:\n");
        printf("--------\n");
        
        for(int i = 0; i < newPE->sections->count; i++)
        {
            struct PESectionHeader *currentSHeader = ((struct PESectionHeader*)newPE->sections->items[i]);
            printf("\n%s:\n",currentSHeader->name);
            printf("Virtual Size: 0x%lX\n", (unsigned long)currentSHeader->virtualSize);
            printf("Virtual Address: 0x%lX\n", (unsigned long)currentSHeader->virtualAddress);
            printf("Size Of Raw Data: 0x%lX\n", (unsigned long)currentSHeader->sizeOfRawData);
            printf("Pointer To Raw Data: 0x%lX\n", (unsigned long)currentSHeader->pointerToRawData);
            printf("Pointer To Relocations: 0x%lX\n", (unsigned long)currentSHeader->pointerToRelocations);
            printf("Pointer To Line Numbers: 0x%lX\n", (unsigned long)currentSHeader->pointerToLineNumbers);
            printf("Number Of Relocations: 0x%X\n", (unsigned short)currentSHeader->numberOfRelocations);
            printf("Number Of Line Numbers: 0x%X\n", (unsigned short)currentSHeader->numberOfLineNumbers);
            printf("Characteristics: 0x%lX\n", (unsigned long)currentSHeader->characteristics);
        }
        printf("\n\n\n");
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 0)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[0]);
        if(currDD->virtualAddress != 0)
        {
            newPE->exportTable = ReadExportTable(file, newPE->sections, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 1)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[1]);
        if(currDD->virtualAddress != 0)
        {
            newPE->importTable = ReadImportTable(file, newPE->optionalHeader->magic, newPE->sections, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 2)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[2]);
        if(currDD->virtualAddress != 0)
        {
            uint64_t rtOffset = GetRawPosition(newPE->sections, currDD->virtualAddress);
            newPE->resourceTable = ReadResourceTable(file, newPE->sections, rtOffset, rtOffset, printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 3)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[3]);
        if(currDD->virtualAddress != 0)
        {            
            newPE->exceptionTable = ReadExceptionTable(file, newPE->sections, GetRawPosition(newPE->sections, currDD->virtualAddress), currDD->size, printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 4)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[4]);
        if(currDD->virtualAddress != 0)
        {            
            newPE->certificateTable = ReadCertificateTable(file, newPE->sections, GetRawPosition(newPE->sections, currDD->virtualAddress), currDD->size, printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 5)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[5]);
        if(currDD->virtualAddress != 0)
        {            
            newPE->relocationTable = ReadPERelocationTable(file, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 9)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[9]);
        if(currDD->virtualAddress != 0)
        {            
            newPE->tlsDirectory = ReadTLSDirectory(file, newPE->optionalHeader->magic, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 10)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[10]);
        if(currDD->virtualAddress != 0)
        {            
            newPE->loadConfigTable = ReadLoadConfigTable(file, newPE->optionalHeader->magic, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    if(newPE->optionalHeader->dataDirectories->count > 13)
    {
        struct DataDirectory *currDD = ((struct DataDirectory*)newPE->optionalHeader->dataDirectories->items[13]);
        if(currDD->virtualAddress != 0)
        {
            newPE->delayLoadImportTable = ReadDelayLoadImportTable(file, newPE->optionalHeader->magic, newPE->sections, GetRawPosition(newPE->sections, currDD->virtualAddress), printData);
        }
    }
    
    return newPE;
}

struct CharList* CreatePEFromASM(struct CharList *file)
{
    return NULL;
}

void DestroyPEObjectFile(struct PEObjectFile *PE)
{
    DestroyStubHeader(PE->stubHeader);
    DestroyCoffHeader(PE->coffHeader);
    DestroyOptionalHeader(PE->optionalHeader);
    
    
    if(PE->exportTable != 0)
    {
        DestroyExportTable(PE->exportTable);
    }
    
    if(PE->importTable != 0)
    {
        DestroyImportTable(PE->importTable);
    }
    
    if(PE->resourceTable != 0)
    {
        DestroyResourceTable(PE->resourceTable);
    }
    
    if(PE->exceptionTable != 0)
    {
        DestroyExceptionTable(PE->exceptionTable);
    }
    
    if(PE->certificateTable != 0)
    {
        DestroyCertificateTable(PE->certificateTable);
    }
    
    if(PE->relocationTable != 0)
    {
        DestroyPERelocationTable(PE->relocationTable);
    }
    
    if(PE->tlsDirectory != 0)
    {
        DestroyTLSDirectory(PE->tlsDirectory);
    }
    
    if(PE->loadConfigTable != 0)
    {
        DestroyLoadConfigTable(PE->loadConfigTable);
    }
    
    if(PE->delayLoadImportTable != 0)
    {
        DestroyDelayLoadImportTable(PE->delayLoadImportTable);
    }
    
    for(int i = 0; i < PE->sections->count; i++)
    {
        struct PESectionHeader *currentSHeader = ((struct PESectionHeader*)PE->sections->items[i]);
        DestroyPESectionHeader(currentSHeader);
    }
    
    DestroyPointerList(PE->sections);
    
    MemoryFree(PE,sizeof(struct PEObjectFile));
}
