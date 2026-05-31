#pragma once
#include "PESectionHeader.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include <stdio.h>
#include <stdint.h>

struct PESectionHeader* ReadPESectionHeader(struct CharList *file, uint64_t offset)
{
    struct PESectionHeader *newSectionHeader = MemoryAllocate(sizeof(struct PESectionHeader));

    char* header = file->chars;
    
    newSectionHeader->name = MemoryAllocate(8); //name is always 8 bytes
    MoveBytes((uint64_t)(header+offset), (uint64_t)newSectionHeader->name, 8);
    
    offset += 8;
    newSectionHeader->virtualSize = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->virtualAddress = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->sizeOfRawData = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->pointerToRawData = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->pointerToRelocations = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->pointerToLineNumbers = *(uint32_t*)(header+offset);
    offset += 4;
    newSectionHeader->numberOfRelocations = *(uint16_t*)(header+offset);
    offset += 2;
    newSectionHeader->numberOfLineNumbers = *(uint16_t*)(header+offset);
    offset += 2;
    newSectionHeader->characteristics = *(uint32_t*)(header+offset);
    offset += 4;
    
    return newSectionHeader;
}

void DestroyPESectionHeader(struct PESectionHeader *sectionHeader)
{
    MemoryFree(sectionHeader->name, 8);
    MemoryFree(sectionHeader, sizeof(struct PESectionHeader));
}
