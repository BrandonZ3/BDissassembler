#pragma once
#include "ResourceTable.h"

struct ResourceTable* ReadResourceTable(struct CharList *file, struct PointerList *sections, const uint64_t offsetCopy, uint64_t offset, bool printTable)
{
    struct ResourceTable *newResourceTable = MemoryAllocate(sizeof(struct ResourceTable));
    
    char *header = file->chars;
    
    newResourceTable->characteristics = *(uint32_t*)(header+offset);
    offset += 4;
    newResourceTable->timeDateStamp = *(uint32_t*)(header+offset);
    offset += 4;
    newResourceTable->majorVersion = *(uint16_t*)(header+offset);
    offset += 2;
    newResourceTable->minorVersion = *(uint16_t*)(header+offset);
    offset += 2;
    newResourceTable->numberOfNameEntries = *(uint16_t*)(header+offset);
    offset += 2;
    newResourceTable->numberOfIdEntries = *(uint16_t*)(header+offset);
    offset += 2;
    
    newResourceTable->nameEntries = CreatePointerList();
    newResourceTable->idEntries = CreatePointerList();
    
    for(int i = 0; i < (newResourceTable->numberOfNameEntries);i++)
    {
        struct ResourceNameEntry *newEntry = MemoryAllocate(sizeof(struct ResourceNameEntry));
        
        newEntry->name = 0; // to make freeing easier
        
        newEntry->nameOffset = *(uint32_t*)(header+offset);
        offset += 4;
        newEntry->dataEntryOrSubdirectoryOffset = *(uint32_t*)(header+offset);
        offset += 4;
        
        uint32_t stringSize = *(uint16_t*)(header + offsetCopy + (newEntry->nameOffset & offsetMask));
        
        newEntry->name = MemoryAllocate(stringSize + 1);
        
        for(int i = 0; i < stringSize; i++)
        {
            newEntry->name[i] = *(uint8_t*)(header + offsetCopy + (newEntry->nameOffset & offsetMask) + 2 + (i*2));
        }
        newEntry->name[stringSize] = 0;
        
        if((newEntry->dataEntryOrSubdirectoryOffset & subDirectoryMask) == subDirectoryMask)
        {
            newEntry->subTable = ReadResourceTable(file, sections, offsetCopy, offsetCopy + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask), printTable);
        }
        else
        {
            uint64_t curOffset = 0;
            newEntry->dataEntry.dataRVA = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.size = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.codePage = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.reserved = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            
//             printf("RVA: %lX\n",(unsigned long)newEntry->dataEntry.dataRVA);
//             printf("Size: %lX\n",(unsigned long)newEntry->dataEntry.size);
//             printf("Code Page: %lX\n",(unsigned long)newEntry->dataEntry.codePage);
//             printf("reserved: %lX\n\n",(unsigned long)newEntry->dataEntry.reserved);
        }
        
        AddPointer(newResourceTable->nameEntries, newEntry);
    }
    
    for(int i = newResourceTable->numberOfNameEntries; i < (newResourceTable->numberOfNameEntries + newResourceTable->numberOfIdEntries); i++)
    {
        struct ResourceIdEntry *newEntry = MemoryAllocate(sizeof(struct ResourceIdEntry));
        
        newEntry->idValue = *(uint32_t*)(header+offset);
        offset += 4;
        newEntry->dataEntryOrSubdirectoryOffset = *(uint32_t*)(header+offset);
        offset += 4;
        
        if((newEntry->dataEntryOrSubdirectoryOffset & subDirectoryMask) == subDirectoryMask)
        {
            newEntry->subTable = ReadResourceTable(file, sections, offsetCopy, offsetCopy + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask), printTable);
        }
        else
        {
            uint64_t curOffset = 0;
            newEntry->dataEntry.dataRVA = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.size = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.codePage = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            newEntry->dataEntry.reserved = *(uint32_t*)(header + offsetCopy + curOffset + (newEntry->dataEntryOrSubdirectoryOffset & offsetMask));
            curOffset += 4;
            
//             printf("RVA: 0x%lX\n",(unsigned long)newEntry->dataEntry.dataRVA);
//             printf("Size: 0x%lX\n",(unsigned long)newEntry->dataEntry.size);
//             printf("Code Page: 0x%lX\n",(unsigned long)newEntry->dataEntry.codePage);
//             printf("reserved: 0x%lX\n\n",(unsigned long)newEntry->dataEntry.reserved);
        }
        AddPointer(newResourceTable->idEntries, newEntry);
    }
    
    return newResourceTable;
}

void DestroyResourceTable(struct ResourceTable *resourceTable)
{
    for(int i = 0; i < resourceTable->nameEntries->count; i++)
    {
        struct ResourceNameEntry *currentNE = (struct ResourceNameEntry*)resourceTable->nameEntries->items[i];
        
        if((currentNE->dataEntryOrSubdirectoryOffset & subDirectoryMask) == subDirectoryMask)
        {
            DestroyResourceTable(currentNE->subTable);
        }
        
        if(currentNE->name != 0)
        {
            MemoryFree(currentNE->name, strlen(currentNE->name)+1);
        }
        
        MemoryFree(currentNE, sizeof(struct ResourceNameEntry));
    }
    
    for(int i = 0; i < resourceTable->idEntries->count; i++)
    {
        struct ResourceIdEntry *currentIE = (struct ResourceIdEntry*)resourceTable->idEntries->items[i];
        
        if((currentIE->dataEntryOrSubdirectoryOffset & subDirectoryMask) == subDirectoryMask)
        {
            DestroyResourceTable(currentIE->subTable);
        }
        MemoryFree(currentIE, sizeof(struct ResourceIdEntry));
    }
    DestroyPointerList(resourceTable->nameEntries);
    DestroyPointerList(resourceTable->idEntries);
    MemoryFree(resourceTable, sizeof(struct ResourceTable));
}
