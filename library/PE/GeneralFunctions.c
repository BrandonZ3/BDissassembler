#pragma once
#include "GeneralFunctions.h"
#include "../MemoryManipulation.h"
#include "../stringsC.h"

uint64_t GetRawValue( struct PESectionHeader *section, uint64_t relativeVirtualAddress)
{
    return (relativeVirtualAddress - section->virtualAddress) + section->pointerToRawData;
}

struct PESectionHeader* GetRVASection(struct PointerList *sections, uint64_t relativeVirtualAddress)
{
    
    for(int i = 0 ; i < sections->count; i++)
    {
        struct PESectionHeader *currentSH = (struct PESectionHeader*)sections->items[i];
        if(relativeVirtualAddress >= currentSH->virtualAddress && relativeVirtualAddress <= (currentSH->virtualAddress + currentSH->virtualSize) )
        {
            return currentSH;
        }
    }
    return 0;
}

uint64_t GetRawPosition(struct PointerList *sections, uint64_t relativeVirtualAddress)
{
    
    return GetRawValue(GetRVASection(sections,relativeVirtualAddress), relativeVirtualAddress);
}


uint64_t GetRVAValue(struct PESectionHeader *section, uint64_t rawAddress)
{
    return (rawAddress - section->pointerToRawData) + section->virtualAddress;
}

struct PESectionHeader* GetRawSection(struct PointerList *sections, uint64_t rawAddress)
{
    for(int i = 0 ; i < sections->count; i++)
    {
        struct PESectionHeader *currentSH = (struct PESectionHeader*)sections->items[i];
        if(rawAddress >= currentSH->pointerToRawData && rawAddress <= (currentSH->pointerToRawData + currentSH->sizeOfRawData) )
        {
            return currentSH;
        }
    }
    return 0;
}

uint64_t GetRVA(struct PointerList *sections, uint64_t rawAddress)
{
    
    return GetRVAValue(GetRawSection(sections,rawAddress), rawAddress);
}


char* GetNameFromFile(struct PointerList *sections, struct CharList *file, uint64_t relativeVirtualAddress)
{
    char *newName = 0;
    char *header = file->chars;
    uint64_t positionOfName = GetRawPosition(sections, relativeVirtualAddress);
        
    char *name = (char*)(header+positionOfName);
    uint16_t nameLength = strlen(name);
    
    newName = MemoryAllocate(nameLength+1);
    
    MoveBytes((uint64_t)(header+positionOfName), (uint64_t)newName, nameLength+1);
    
    return newName;
}
