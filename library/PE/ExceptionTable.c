#pragma once
#include "ExceptionTable.h"

struct ExceptionTable* ReadExceptionTable(struct CharList *file, struct PointerList *sections, uint64_t offset, uint64_t size, bool printTable)
{
    struct ExceptionTable *newExceptionTable = MemoryAllocate(sizeof(struct ExceptionTable));
    
    char *header = file->chars;
    
    newExceptionTable->exceptionFunctionEntries = CreatePointerList();
    
    for(int i = 0; i < size;)
    {
        struct x64ExceptionEntry *newEntry = MemoryAllocate(sizeof(struct x64ExceptionEntry));
        
        newEntry->beginAddressRVA = *(uint32_t*)(header + offset + i);
        i +=4 ;
        newEntry->endAddressRVA = *(uint32_t*)(header + offset + i);
        i +=4 ;
        newEntry->unwindInformationRVA = *(uint32_t*)(header + offset + i);
        i +=4 ;
        
        AddPointer(newExceptionTable->exceptionFunctionEntries, newEntry);
    }
        
    if(printTable)
    {
        printf("ExceptionTable:\n");
        printf("--------------\n\n");
        
        printf("Exception Function Count: %ld\n\n\n", newExceptionTable->exceptionFunctionEntries->count);
    }
        
    return newExceptionTable;
}

void DestroyExceptionTable(struct ExceptionTable *exceptionTable)
{
    for(int i = 0; i < exceptionTable->exceptionFunctionEntries->count; i++)
    {
        struct x64ExceptionEntry *currentExEnt = (struct x64ExceptionEntry*)exceptionTable->exceptionFunctionEntries->items[i];
        MemoryFree(currentExEnt,sizeof(struct x64ExceptionEntry));
    }
    DestroyPointerList(exceptionTable->exceptionFunctionEntries);
    MemoryFree(exceptionTable,sizeof(struct ExceptionTable));
}
