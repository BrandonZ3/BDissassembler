#pragma once
#include "OptionalHeader.h"
#include "DataDirectory.h"
#include "../PointerList.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include <stdint.h>
#include <stdio.h>

struct OptionalHeader* ReadOptionalHeader(struct CharList *file, uint64_t offset, bool printHeader)
{
    struct OptionalHeader *newOptHead = MemoryAllocate(sizeof(struct OptionalHeader));
    char* header = file->chars;
    
    newOptHead->magic = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->majorLinkerVersion = *(uint8_t*)(header+offset);
    offset+= 1;
	newOptHead->minorLinkerVersion = *(uint8_t*)(header+offset);
    offset+= 1;
	newOptHead->sizeOfCode = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->sizeOfInitializedData = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->sizeOfUninitializedData = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->addressOfEntryPoint = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->baseOfCode = *(uint32_t*)(header+offset);
    offset+= 4;
    
    if(newOptHead->magic == 0x10B)
    {
        
        newOptHead->baseOfData = *(uint32_t*)(header+offset);
        offset+= 4;
        newOptHead->imageBase = *(uint32_t*)(header+offset); 
        offset+= 4;
    }
    else
    {
        newOptHead->imageBase = *(uint64_t*)(header+offset);
        offset+= 8;
    }
    
	newOptHead->sectionAlignment = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->fileAlignment = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->majorOperatingSystemVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->minorOperatingSystemVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->majorImageVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->minorImageVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->majorSubsystemVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->minorSubsystemVersion = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->win32VersionValue = *(uint16_t*)(header+offset); //reserved = 0
    offset+= 4;
	newOptHead->sizeOfImage = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->sizeOfHeaders = *(uint32_t*)(header+offset);
    offset+= 4;
	newOptHead->checksum = *(uint16_t*)(header+offset);
    offset+= 4;
	newOptHead->subsystem = *(uint16_t*)(header+offset);
    offset+= 2;
	newOptHead->dllCharacteristics = *(uint16_t*)(header+offset);
    offset+= 2;
    
    if(newOptHead->magic == magic32)
    {
        newOptHead->sizeOfStackReserve = *(uint32_t*)(header+offset);
        offset+= 4;
        newOptHead->sizeOfStackCommit = *(uint32_t*)(header+offset);
        offset+= 4;
        newOptHead->sizeOfHeapReserve = *(uint32_t*)(header+offset);
        offset+= 4;
        newOptHead->sizeOfHeapCommit = *(uint32_t*)(header+offset);
        offset+= 4;
    }
    else
    {
        newOptHead->sizeOfStackReserve = *(uint64_t*)(header+offset);
        offset+= 8;
        newOptHead->sizeOfStackCommit = *(uint64_t*)(header+offset);
        offset+= 8;
        newOptHead->sizeOfHeapReserve = *(uint64_t*)(header+offset);
        offset+= 8;
        newOptHead->sizeOfHeapCommit = *(uint64_t*)(header+offset);
        offset+= 8;
    }
	
	newOptHead->loaderFlags = *(uint32_t*)(header+offset); //reserved = 0
    offset+= 4;
	newOptHead->numberOfRvaAndSizes = *(uint32_t*)(header+offset);
    offset+= 4;
    
    
	newOptHead->dataDirectories = CreatePointerList();
    
    for(int i = 0; i < newOptHead->numberOfRvaAndSizes; i++)
    {
        AddPointer(newOptHead->dataDirectories, ReadDataDirectory(file, offset, printHeader));
        offset+=sizeof(struct DataDirectory);
    }
    
    if(printHeader)
    {
        
        printf("Optional Header:\n");
        printf("---------------\n\n");
        
        printf("Magic: 0x%X\n", (unsigned short)newOptHead->magic);
        printf("Major Linker Version: 0x%X\n", (unsigned char)newOptHead->majorLinkerVersion);
        printf("Minor Linker Version: 0x%X\n", (unsigned char)newOptHead->minorLinkerVersion);
        printf("Size Of Code: 0x%lX\n", (unsigned long)newOptHead->sizeOfCode);
        printf("Size Of Initialized Data: 0x%lX\n", (unsigned long)newOptHead->sizeOfInitializedData);
        printf("Size Of Uninitialized Data: 0x%lX\n", (unsigned long)newOptHead->sizeOfUninitializedData);
        printf("Address Of Entry Point: 0x%lX\n", (unsigned long)newOptHead->addressOfEntryPoint);
        printf("Base Of Code: 0x%lX\n", (unsigned long)newOptHead->baseOfCode);
        if(newOptHead->magic == magic32)
        {
            printf("Base Of Data: 0x%lX\n", (unsigned long)newOptHead->baseOfData);
        }
        printf("Image Base: 0x%llX\n", (unsigned long long)newOptHead->imageBase);
        printf("Section Alignment: 0x%lX\n", (unsigned long)newOptHead->sectionAlignment);
        printf("File Alignment: 0x%lX\n", (unsigned long)newOptHead->fileAlignment);
        printf("Major Operating System Version: 0x%X\n", (unsigned short)newOptHead->majorOperatingSystemVersion);
        printf("Minor Operating System Version: 0x%X\n", (unsigned short)newOptHead->minorOperatingSystemVersion);
        printf("Major Image Version: 0x%X\n", (unsigned short)newOptHead->majorImageVersion);
        printf("Minor Image Version: 0x%X\n", (unsigned short)newOptHead->minorImageVersion);
        printf("Major Subsystem Version: 0x%X\n", (unsigned short)newOptHead->majorSubsystemVersion);
        printf("Minor Subsystem Version: 0x%X\n", (unsigned short)newOptHead->minorSubsystemVersion);
        printf("Win32 Version Value: 0x%lX\n", (unsigned long)newOptHead->win32VersionValue); //reserved = 0
        printf("Size Of Image: 0x%lX\n", (unsigned long)newOptHead->sizeOfImage);
        printf("Size Of Headers: 0x%lX\n", (unsigned long)newOptHead->sizeOfHeaders);
        printf("Checksum: 0x%lX\n", (unsigned long)newOptHead->checksum);
        printf("Subsystem: 0x%X\n", (unsigned short)newOptHead->subsystem);
        printf("Dll Characteristics: 0x%X\n", (unsigned short)newOptHead->dllCharacteristics);
        printf("Size Of Stack Reserve: 0x%llX\n", (unsigned long long)newOptHead->sizeOfStackReserve);
        printf("Size Of Stack Commit: 0x%llX\n", (unsigned long long)newOptHead->sizeOfStackCommit);
        printf("Size Of Heap Reserve: 0x%llX\n", (unsigned long long)newOptHead->sizeOfHeapReserve);
        printf("Size Of Heap Commit: 0x%llX\n", (unsigned long long)newOptHead->sizeOfHeapCommit);
        printf("Loader Flags: 0x%lX\n", (unsigned long)newOptHead->loaderFlags); //reserved = 0
        printf("Number Of Rva And Sizes: 0x%lX\n", (unsigned long)newOptHead->numberOfRvaAndSizes);
        
        printf("\nOptional Header Data Directories:\n");
        printf("--------------------------------\n");
        
        for(int i = 0; i < newOptHead->dataDirectories->count; i++)
        {
            if(((struct DataDirectory*)newOptHead->dataDirectories->items[i])->virtualAddress != 0)
            {
                printf("\n%s:\n",GetDataDirectoryName(i));
                printf("Virtual Address: 0x%lX\n", (unsigned long)((struct DataDirectory*)newOptHead->dataDirectories->items[i])->virtualAddress);
                printf("Size: 0x%lX\n", (unsigned long)((struct DataDirectory*)newOptHead->dataDirectories->items[i])->size);
            }
        }
        printf("\n\n");
    }
    
    return newOptHead;
}

char* GetDataDirectoryName(uint64_t count)
{
    switch(count)
    {
        case 0:
        {
            return exportTable;
            break;
        }
        case 1:
        {
            return importTable;
            break;
        }
        case 2:
        {
            return resourceTable;
            break;
        }
        case 3:
        {
            return exceptionTable;
            break;
        }
        case 4:
        {
            return certificateTable;
            break;
        }
        case 5:
        {
            return baseRelocationTable;
            break;
        }
        case 6:
        {
            return debug;
            break;
        }
        case 7:
        {
            return architecture;
            break;
        }
        case 8:
        {
            return globalPointer;
            break;
        }
        case 9:
        {
            return tlsTable;
            break;
        }
        case 10:
        {
            return loadConfigTable;
            break;
        }
        case 11:
        {
            return boundImport;
            break;
        }
        case 12:
        {
            return importAddressTable;
            break;
        }
        case 13:
        {
            return delayImportDescriptor;
            break;
        }
        case 14:
        {
            return clrRuntimeHeader;
            break;
        }
    }
}

void DestroyOptionalHeader(struct OptionalHeader *optionalHeader)
{
    for(int i = 0; i < optionalHeader->dataDirectories->count; i++)
    {
        MemoryFree(((struct DataDirectory*)optionalHeader->dataDirectories->items[i]), sizeof(struct DataDirectory));
    }
    
    DestroyPointerList(optionalHeader->dataDirectories);
    MemoryFree(optionalHeader, sizeof(struct OptionalHeader));
}
