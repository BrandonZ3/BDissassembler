#pragma once
#include "CoffHeader.h"

struct CoffHeader* ReadCoffHeader(struct CharList *file, uint64_t offset, bool printHeader)
{
    char *header = file->chars;
    if(header[offset] == 0x50 && header[offset+1] == 0x45 && header[offset+2] == 0x0 && header[offset+3] == 0x0)
    {
        offset += 4;
        struct CoffHeader *newCoff = MemoryAllocate(sizeof(struct CoffHeader));
    
        newCoff->machine = *(uint16_t*)(header+offset);
        offset += 2;
        newCoff->numberOfSections = *(uint16_t*)(header+offset);
        offset += 2;
        newCoff->TimeDateStamp = *(uint32_t*)(header+offset);
        offset += 4;
        newCoff->pointerToSymbolList = *(uint32_t*)(header+offset);
        offset += 4;
        newCoff->numberOfSymbols = *(uint32_t*)(header+offset);
        offset += 4;
        newCoff->sizeOfOptionalHeader = *(uint16_t*)(header+offset);
        offset += 2;
        newCoff->characteristics = *(uint16_t*)(header+offset);
        offset += 2;
        
        if(printHeader)
        {
            printf("COFF Header:\n");
            printf("-----------\n\n");
            
            printf("Machine: 0x%X\n",(unsigned short)newCoff->machine);
            printf("Number Of Sections: 0x%X\n",(unsigned short)newCoff->numberOfSections);
            printf("TimeDateStamp: 0x%lX\n",(unsigned long)newCoff->TimeDateStamp);
            printf("Pointer To Symbol List: 0x%lX\n",(unsigned long)newCoff->pointerToSymbolList);
            printf("Number Of Symbols: 0x%lX\n",(unsigned long)newCoff->numberOfSymbols);
            printf("Size Of Optional Header: 0x%X\n",(unsigned int)newCoff->sizeOfOptionalHeader);
            printf("Characteristics: 0x%X\n\n\n",(unsigned int)newCoff->characteristics);
        }
        
        return newCoff;
    }
    return NULL;
}

void DestroyCoffHeader(struct CoffHeader *coffHeader)
{
    MemoryFree(coffHeader, sizeof(struct CoffHeader));
}
