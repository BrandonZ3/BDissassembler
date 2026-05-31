#pragma once
#include "PERelocationTable.h"

struct PERelocationTable* ReadPERelocationTable(struct CharList *file, uint64_t offset, bool printTable)
{
    struct PERelocationTable *newRelocationTable = MemoryAllocate(sizeof(struct PERelocationTable));
    
    char* header = file->chars;
    
    newRelocationTable->blocks = CreatePointerList();
    
    while(true)
    {
        if(offset % 4 == 0)
        {
            struct RelocationBlock *newRelocationBlock = MemoryAllocate(sizeof(struct RelocationBlock));
            
            newRelocationBlock->pageRVA = *(uint32_t*)(header+offset);
            offset+= 4;
            newRelocationBlock->blockSize = *(uint32_t*)(header+offset);
            offset+= 4;
            
            if(newRelocationBlock->pageRVA == 0 && newRelocationBlock->blockSize == 0)
            {
                MemoryFree(newRelocationBlock, sizeof(struct RelocationBlock));
                break;  
            }
            
            newRelocationBlock->relocationCount = (newRelocationBlock->blockSize - (4*2)) / 2; 
            
            newRelocationBlock->relocations = MemoryAllocate(newRelocationBlock->relocationCount * sizeof(struct Relocation));
            
            
            for(int i = 0; i < newRelocationBlock->relocationCount; i++)
            {
                newRelocationBlock->relocations[i].type = ((*(uint16_t*)(header+offset)) >> 0xC) & 0xF;
                newRelocationBlock->relocations[i].offset = ((*(uint16_t*)(header+offset)) & 0x0FFF);
                
                offset += 2;
            }
            
            AddPointer(newRelocationTable->blocks, newRelocationBlock);
        }
        else
        {
            offset %= 4;
        }
    }
    
    if(printTable)
    {
        printf("Relocation Table:\n");
        printf("----------------\n\n");
        
        
        printf("Block Count: 0x%llX\n", (unsigned long long)newRelocationTable->blocks->count);
        
        uint64_t relocationCounts = 0;
        
        for(int i = 0; i < newRelocationTable->blocks->count; i++)
        {
            relocationCounts += ((struct RelocationBlock*)newRelocationTable->blocks->items[i])->relocationCount;
        }
        printf("Total Relocations: 0x%llX\n\n\n", (unsigned long long)relocationCounts);
    }
    
    return newRelocationTable;
}

void DestroyPERelocationTable(struct PERelocationTable *relocationTable)
{
        for(int i = 0; i < relocationTable->blocks->count; i++)
        {
            struct RelocationBlock *currentBlock = (struct RelocationBlock*)relocationTable->blocks->items[i];
            MemoryFree(currentBlock->relocations,((struct RelocationBlock*)relocationTable->blocks->items[i])->relocationCount * sizeof(struct Relocation));
            MemoryFree(currentBlock, sizeof(struct RelocationBlock));
        }
        DestroyPointerList(relocationTable->blocks);
        MemoryFree(relocationTable, sizeof(struct PERelocationTable));
}
