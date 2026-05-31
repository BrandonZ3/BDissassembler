#pragma once
#include "DataDirectory.h"
#include "../MemoryManipulation.h"
#include "../Files.h"

struct DataDirectory* ReadDataDirectory(struct CharList *file, uint64_t offset, bool printHeader)
{
    struct DataDirectory *newDD = MemoryAllocate(sizeof(struct DataDirectory));
    
    char *header = file->chars;
    
    newDD->virtualAddress = *(uint32_t*)(header+offset);
    offset+= 4;
    newDD->size = *(uint32_t*)(header+offset);
    
    return newDD;
}

void DestroyDataDirectory(struct DataDirectory *dataDirectory)
{
    MemoryFree(dataDirectory, sizeof(struct DataDirectory));
}
