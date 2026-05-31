#pragma once
#include "TLSDirectory.h"

struct TLSDirectory* ReadTLSDirectory(struct CharList *file, uint16_t magic, uint64_t offset, bool printTable)
{
    struct TLSDirectory *newTLSDirectory = MemoryAllocate(sizeof(struct TLSDirectory));
    
    char* header = file->chars;
    
    printf("TLS File Offset: 0x%llX\n\n",(unsigned long long)offset);
    
    if(magic == magic32)
    {
        newTLSDirectory->rawDataStartVA = *(uint32_t*)(header+offset);
        offset += 4;
        newTLSDirectory->rawDataEndVA = *(uint32_t*)(header+offset);
        offset += 4;
        newTLSDirectory->addressOfIndex = *(uint32_t*)(header+offset);
        offset += 4;
        newTLSDirectory->addressOfCallbacks = *(uint32_t*)(header+offset);
        offset += 4;
    }
    else
    {
        newTLSDirectory->rawDataStartVA = *(uint64_t*)(header+offset);
        offset += 8;
        newTLSDirectory->rawDataEndVA = *(uint64_t*)(header+offset);
        offset += 8;
        newTLSDirectory->addressOfIndex = *(uint64_t*)(header+offset);
        offset += 8;
        newTLSDirectory->addressOfCallbacks = *(uint64_t*)(header+offset);
        offset += 8;
    }
    
    
    newTLSDirectory->sizeOfZeroFill = *(uint32_t*)(header+offset);
    offset += 4;
    newTLSDirectory->characteristics = *(uint32_t*)(header+offset);
    offset += 4;
    
    if(printTable)
    {
        printf("TLS Directory:\n");
        printf("-------------\n\n");
        
        printf("Raw Data Start VA: 0x%llX\n", (unsigned long long)newTLSDirectory->rawDataStartVA);
        printf("Raw Data END VA: 0x%llX\n", (unsigned long long)newTLSDirectory->rawDataEndVA);
        printf("Address Of Index: 0x%llX\n", (unsigned long long)newTLSDirectory->addressOfIndex);
        printf("Address Of CallBacks: 0x%llX\n", (unsigned long long)newTLSDirectory->addressOfCallbacks);
        printf("Size Of Zero Fill: 0x%lX\n", (unsigned long)newTLSDirectory->sizeOfZeroFill);
        printf("Characteristics : 0x%lX\n\n\n", (unsigned long)newTLSDirectory->characteristics);
    }
    
    return newTLSDirectory;
}

void DestroyTLSDirectory(struct TLSDirectory *tlsDirectory)
{
    MemoryFree(tlsDirectory, sizeof(struct TLSDirectory));
}
