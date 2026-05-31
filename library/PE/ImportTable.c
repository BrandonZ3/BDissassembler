#pragma once
#include "ImportTable.h"
#include "GeneralFunctions.h"
#include "OptionalHeader.h"
#include "../MemoryManipulation.h"
#include "../PointerList.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "../stringsC.h"

struct ImportTable* ReadImportTable(struct CharList *file, uint16_t magic, struct PointerList *sections, uint64_t offset, bool printTable)
{
    struct ImportTable *newImportTable = MemoryAllocate(sizeof(struct ImportTable));
    
    newImportTable->directoryTables = CreatePointerList();
    
    char* header = file->chars;
    
    while(true)
    {
        struct ImportDirectory *newImportDirectory = MemoryAllocate(sizeof(struct ImportDirectory));
        
        newImportDirectory->name = 0; // this is just for initialization so that freeing is easier
        
        newImportDirectory->importLookupTableRVA = *(uint32_t*)(header+offset);
        offset += 4;
        newImportDirectory->timeDateStamp = *(uint32_t*)(header+offset);
        offset += 4;
        newImportDirectory->forwarderChain = *(uint32_t*)(header+offset);
        offset += 4;
        newImportDirectory->nameRVA = *(uint32_t*)(header+offset);
        offset += 4;
        newImportDirectory->importAddressTableRVA = *(uint32_t*)(header+offset);
        offset += 4;
        
        if(newImportDirectory->importLookupTableRVA == 0 && newImportDirectory->timeDateStamp == 0 && newImportDirectory->forwarderChain == 0 && newImportDirectory->nameRVA == 0 && newImportDirectory->importAddressTableRVA == 0)
        {
            MemoryFree(newImportDirectory,sizeof(struct ImportDirectory));
            break;
        }
        
        //Reading Import Lookup Table and Name Reading
        
        //name
        newImportDirectory->name = GetNameFromFile(sections, file, newImportDirectory->nameRVA);
        //
        
        //import Lookup Table
        newImportDirectory->lookups = CreatePointerList();
        
        uint64_t lookupOffset = GetRawPosition(sections, newImportDirectory->importLookupTableRVA);
        
        while(true)
        {
            struct ImportLookup *newLookup = MemoryAllocate(sizeof(struct ImportLookup)); 
            
            newLookup->name = 0; // this is just for initialization so that freeing is easier
            
            uint64_t hintNameOffset = 0;
            uint64_t hintNameRVA = 0;
            
            if(magic == magic32)
            {
                newLookup->ordinalOrNameEntry = *(uint32_t*)(header + lookupOffset);
                
                lookupOffset+= 4;
                
                if((newLookup->ordinalOrNameEntry & ordinalMask32) == 0 && newLookup->ordinalOrNameEntry != 0)
                {
                    hintNameRVA = (newLookup->ordinalOrNameEntry & nameRVAMask);
                    
                    hintNameOffset = GetRawPosition(sections, hintNameRVA);
                    
                    newLookup->hint = *(uint16_t*)(header+hintNameOffset);
                    newLookup->name = GetNameFromFile(sections, file, hintNameRVA + 2);
                }
                
            }
            else
            {
                newLookup->ordinalOrNameEntry = *(uint64_t*)(header + lookupOffset);
                 
                lookupOffset+= 8;
                    
                if((newLookup->ordinalOrNameEntry & ordinalMask64) == 0 && newLookup->ordinalOrNameEntry != 0)
                {
                    hintNameRVA = (newLookup->ordinalOrNameEntry & nameRVAMask);
                    
                    hintNameOffset = GetRawPosition(sections, hintNameRVA);
                    
                    newLookup->hint = *(uint16_t*)(header+hintNameOffset);
                    newLookup->name = GetNameFromFile(sections, file, hintNameRVA + 2);
                }
            }
            
            if(newLookup->ordinalOrNameEntry == 0)
            {
                MemoryFree(newLookup,sizeof(struct ImportLookup));
                break;
            }
            
            
            AddPointer(newImportDirectory->lookups, newLookup);
        }
        //
        
        //
        
        AddPointer(newImportTable->directoryTables, newImportDirectory);
    }
    
    if(printTable)
    {
        printf("Import Table:\n");
        printf("------------\n");
        
        
        for(int i = 0; i < newImportTable->directoryTables->count; i++)
        {
        
            struct ImportDirectory *currentDir = (struct ImportDirectory*)newImportTable->directoryTables->items[i];
            
            if(currentDir->nameRVA != 0)
            {
                printf("\n%s (0x%lX):\n\n",currentDir->name, (unsigned long)currentDir->importAddressTableRVA);
            }
            else
            {
                printf("\nImports %d:\n",i);
            }
            
            for(int x = 0; x < currentDir->lookups->count; x++)
            {
                struct ImportLookup *currentLU = (struct ImportLookup*)currentDir->lookups->items[x];
                
                if(magic == magic32)
                {
                    if((currentLU->ordinalOrNameEntry & ordinalMask32) == 0)
                    {
                        printf("-%s (0x%X)\n",currentLU->name, (unsigned short)currentLU->hint);
                    }
                    else
                    {
                        printf("-0x%X\n",(unsigned short)currentLU->ordinalOrNameEntry & ordinalValueMask);
                    }
                }
                else
                {
                    if((currentLU->ordinalOrNameEntry & ordinalMask64) == 0)
                    {
                        printf("-%s (%X)\n",currentLU->name, (unsigned short)currentLU->hint);
                    }
                    else
                    {
                        printf("-0x%X\n",(unsigned short)currentLU->ordinalOrNameEntry & ordinalValueMask);
                    }
                }
                
            }
            printf("\n");
        }
        printf("\n");
    }
    
    return newImportTable;
}


void DestroyImportDirectory(struct ImportDirectory *importDirectory)
{
    for(int i = 0; i < importDirectory->lookups->count; i++)
    {
        struct ImportLookup *currentImportLookup = ((struct ImportLookup*)importDirectory->lookups->items[i]);
        
        if(currentImportLookup->name != 0)
        {
            MemoryFree(currentImportLookup->name, strlen(currentImportLookup->name) + 1);
        }
        MemoryFree(currentImportLookup,sizeof(struct ImportLookup));
    }
    
    DestroyPointerList(importDirectory->lookups);
    
    if(importDirectory->name != 0)
    {
        MemoryFree(importDirectory->name, strlen(importDirectory->name) + 1);
    }
    
    MemoryFree(importDirectory, sizeof(struct ImportDirectory));
}

void DestroyImportTable(struct ImportTable *importTable)
{
    //code for freeing all import directories and their names and their lookup tables;
    
    for(int i = 0; i < importTable->directoryTables->count; i++)
    {
        DestroyImportDirectory((struct ImportDirectory*)importTable->directoryTables->items[i]);
    }
    
    DestroyPointerList(importTable->directoryTables);
    MemoryFree(importTable, sizeof(struct ImportTable));
}
