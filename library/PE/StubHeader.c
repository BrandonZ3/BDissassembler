#pragma once
#include "StubHeader.h"
#include "../MemoryManipulation.h"
#include <stdio.h>
#include "../Files.h"

struct StubHeader* ReadStubHeader(struct CharList *file, uint64_t offset, bool printHeader)
{
    struct StubHeader *newStub = MemoryAllocate(sizeof(struct StubHeader));
    
    char* header = file->chars;
    
    offset += 0x3C;
    
    newStub->offset = (uint32_t)*(uint32_t*)(header + offset);
    
    if(printHeader)
    {
        printf("StubHeader:\n");
        printf("----------\n\n");
        printf("Offset: 0x%lX\n\n\n", (unsigned long)newStub->offset);
    }
    
    return newStub;
}

void DestroyStubHeader(struct StubHeader *stubHeader)
{
    MemoryFree(stubHeader, sizeof(struct StubHeader));
}
