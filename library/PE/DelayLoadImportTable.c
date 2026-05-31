#pragma once
#include "DelayLoadImportTable.h"

struct DelayLoadImportTable* ReadDelayLoadImportTable(struct CharList *file, uint16_t magic, struct PointerList *sections, uint64_t offset, bool printTable)
{
    struct DelayLoadImportTable *newDelayImportTable = MemoryAllocate(sizeof(struct DelayLoadImportTable));
    
    char* header = file->chars;
    
    newDelayImportTable->attributes = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->nameRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->moduleHandleRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->delayImportAddressTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->delayImportNameTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->boundDelayImportTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->unloadDelayImportTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
    newDelayImportTable->timeDateStamp = *(uint32_t*)(header+offset);
    offset += 4;
    
    newDelayImportTable->name = GetNameFromFile(sections, file, newDelayImportTable->nameRVA);
    
    if(printTable)
    {
        printf("Delay-Load Import Table:(!!!This is not complete!!!)\n");
        printf("-----------------------\n\n");
        
        printf("%s:\n\n",newDelayImportTable->name);
        printf("Attributes:%lX\n",(unsigned long)newDelayImportTable->attributes);
        printf("Name RVA:%lX\n",(unsigned long)newDelayImportTable->nameRVA);
        printf("Module Handle RVA:%lX\n",(unsigned long)newDelayImportTable->moduleHandleRVA);
        printf("Delay Import Address Table RVA:%lX\n",(unsigned long)newDelayImportTable->delayImportAddressTableRVA);
        printf("Delay Import Name Table RVA:%lX\n",(unsigned long)newDelayImportTable->delayImportNameTableRVA);
        printf("Bound Delay Import Table RVA:%lX\n",(unsigned long)newDelayImportTable->boundDelayImportTableRVA);
        printf("Unload Delay Import Table RVA:%lX\n",(unsigned long)newDelayImportTable->unloadDelayImportTableRVA);
        printf("Time Date Stamp:%lX\n\n\n",(unsigned long)newDelayImportTable->timeDateStamp);
    }
    
    return newDelayImportTable;
}

void DestroyDelayLoadImportTable(struct DelayLoadImportTable *delayLoadImportTable)
{
    MemoryFree(delayLoadImportTable, sizeof(struct DelayLoadImportTable));
}
