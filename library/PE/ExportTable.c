#pragma once
#include "ExportTable.h"
#include "GeneralFunctions.h"
#include "../MemoryManipulation.h"
#include <stdint.h>
#include <stdio.h>
#include "../stringsC.h"

struct ExportTable* ReadExportTable(struct CharList *file, struct PointerList *sections, uint64_t offset, bool printTable)
{
    struct ExportTable *newExportTable = MemoryAllocate(sizeof(struct ExportTable));
    
    char* header = file->chars;
    
    newExportTable->exportFlags = *(uint32_t*)(header+offset);
    offset += 4;
    newExportTable->timeDateStamp = *(uint32_t*)(header+offset);
    offset += 4;
    newExportTable->majorVersion = *(uint16_t*)(header+offset);
    offset += 2;
	newExportTable->minorVersion = *(uint16_t*)(header+offset);
    offset += 2;
	newExportTable->nameRVA = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->ordinalBase = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->addressTableEntryCount = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->namePointerEntryCount = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->exportAddressTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->namePointerRVA = *(uint32_t*)(header+offset);
    offset += 4;
	newExportTable->ordinalTableRVA = *(uint32_t*)(header+offset);
    offset += 4;
    
    newExportTable->name = GetNameFromFile(sections, file, newExportTable->nameRVA);
    
    newExportTable->namePointers = MemoryAllocate(sizeof(uint32_t) * newExportTable->namePointerEntryCount);
    uint64_t namePointersOffset = GetRawPosition(sections, newExportTable->namePointerRVA);
    MoveBytes((uint64_t)(header+namePointersOffset), (uint64_t)newExportTable->namePointers, sizeof(uint32_t) * newExportTable->namePointerEntryCount);
    
    newExportTable->addresses = MemoryAllocate(sizeof(uint32_t) * newExportTable->addressTableEntryCount);
    uint64_t addressesOffset = GetRawPosition(sections, newExportTable->exportAddressTableRVA);
    MoveBytes((uint64_t)(header+addressesOffset), (uint64_t)newExportTable->addresses, sizeof(uint32_t) * newExportTable->addressTableEntryCount);
    
    newExportTable->ordinals = MemoryAllocate(sizeof(uint16_t) * newExportTable->namePointerEntryCount);
    uint64_t ordinalsOffset = GetRawPosition(sections, newExportTable->ordinalTableRVA);
    MoveBytes((uint64_t)(header+ordinalsOffset), (uint64_t)newExportTable->ordinals, sizeof(uint16_t) * newExportTable->namePointerEntryCount);
    
    newExportTable->names = CreatePointerList();
    
    for(int i = 0; i < newExportTable->namePointerEntryCount; i++)
    {
        char* currentName = GetNameFromFile(sections, file, newExportTable->namePointers[i]);
        AddPointer(newExportTable->names, currentName);
    }
    
    if(printTable)
    {
        printf("Export Table:\n");
        printf("------------\n\n");
        printf("From %s:\n\n",newExportTable->name);
        printf("Flags (reserved): 0x%lX\n",(unsigned long)newExportTable->exportFlags);
        printf("Time Date Stamp: 0x%lX\n",(unsigned long)newExportTable->timeDateStamp);
        printf("Major Version: 0x%X\n",(unsigned short)newExportTable->majorVersion);
        printf("Minor Version: 0x%X\n",(unsigned short)newExportTable->minorVersion);
        printf("Name RVA: 0x%lX\n",(unsigned long)newExportTable->nameRVA);
        printf("Ordinal Base: 0x%lX\n",(unsigned long)newExportTable->ordinalBase);
        printf("Address Table Count: 0x%lX\n",(unsigned long)newExportTable->addressTableEntryCount);
        printf("Name Pointer/Ordinal Count: 0x%lX\n",(unsigned long)newExportTable->namePointerEntryCount);
        printf("Export Address Table RVA: 0x%lX\n",(unsigned long)newExportTable->exportAddressTableRVA);
        printf("Name Pointers Table RVA: 0x%lX\n",(unsigned long)newExportTable->namePointerRVA);
        printf("Ordinal Table RVA: 0x%lX\n\n",(unsigned long)newExportTable->ordinalTableRVA);
        
        for(int i = 0; i < newExportTable->namePointerEntryCount; i++)
        {
            printf("-%s\n",(char*)newExportTable->names->items[i]);
        }
        
        printf("\n\n");
    }
    
    return newExportTable;
}

void DestroyExportTable(struct ExportTable *exportTable)
{
    for(int i = 0; i < exportTable->names->count; i++)
    {
        char *currentString = (char*)exportTable->names->items[i];
        MemoryFree(currentString, strlen(currentString)+1);
    }
    DestroyPointerList(exportTable->names);
    MemoryFree(exportTable->namePointers, sizeof(uint32_t) * exportTable-> namePointerEntryCount);
    MemoryFree(exportTable->addresses, sizeof(uint32_t) * exportTable-> addressTableEntryCount);
    MemoryFree(exportTable->ordinals, sizeof(uint16_t) * exportTable-> namePointerEntryCount);
    if(exportTable->nameRVA != 0)
    {
        MemoryFree(exportTable->name, strlen(exportTable->name)+1);
    }
    MemoryFree(exportTable, sizeof(struct ExportTable));
}
