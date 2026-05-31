#pragma once
#include "LoadConfigTable.h"

struct LoadConfigTable* ReadLoadConfigTable(struct CharList *file, uint64_t magic, uint64_t offset, bool printTable)
{
    struct LoadConfigTable *newLoadConfigTable = MemoryAllocate(sizeof(struct LoadConfigTable));
    
    char *header = file->chars;
    
    newLoadConfigTable->characteristics = *(uint32_t*)(header+offset);
    offset += 4;
	newLoadConfigTable->timeDateStamp = *(uint32_t*)(header+offset);
    offset += 4;
	newLoadConfigTable->majorVersion = *(uint16_t*)(header+offset);
    offset += 2;
	newLoadConfigTable->minorVersion = *(uint16_t*)(header+offset);
    offset += 2;
	newLoadConfigTable->globalFlagsClear = *(uint32_t*)(header+offset);
    offset += 4;
	newLoadConfigTable->globalFlagsSet = *(uint32_t*)(header+offset);
    offset += 4;
	newLoadConfigTable->criticalSectionDefaultTimeout = *(uint32_t*)(header+offset);
    offset += 4;
    
    if(magic == magic32)
    {
        newLoadConfigTable->deCommitFreeBlockThreshold = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->deCommitTotalFreeThreshold = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->lockPrefixTable = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->maximumAllocationSize = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->virtualMemoryThreshold = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->processAffinityMask = *(uint32_t*)(header+offset);
        offset += 4;
    }
    else
    {
        newLoadConfigTable->deCommitFreeBlockThreshold = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->deCommitTotalFreeThreshold = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->lockPrefixTable = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->maximumAllocationSize = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->virtualMemoryThreshold = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->processAffinityMask = *(uint64_t*)(header+offset);
        offset += 8;
    }
    
	
	newLoadConfigTable->processHeapFlags = *(uint32_t*)(header+offset);
    offset += 4;
	newLoadConfigTable->csdVersion = *(uint16_t*)(header+offset);
    offset += 2;
	newLoadConfigTable->reserved = *(uint16_t*)(header+offset);
    offset += 2;
    
    if(magic == magic32)
    {
        newLoadConfigTable->editList = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->securityCookie = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->seHandlerTable = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->seHandlerCount = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardCFCheckFunctionPointer = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardCFDispatchFunctionPointer = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardCFFunctionTable = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardCFFunctionCount = *(uint32_t*)(header+offset);
        offset += 4;
    }
    else
    {
        newLoadConfigTable->editList = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->securityCookie = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->seHandlerTable = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->seHandlerCount = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardCFCheckFunctionPointer = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardCFDispatchFunctionPointer = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardCFFunctionTable = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardCFFunctionCount = *(uint64_t*)(header+offset);
        offset += 8;
    }
    
	
	newLoadConfigTable->guardFlags = *(uint32_t*)(header+offset);
    offset += 4;
    
	MoveBytes((uint64_t)(header+offset), (uint64_t)newLoadConfigTable->codeIntegrity, 12); 
    offset += 12;
    
    if(magic == magic32)
    {
        newLoadConfigTable->guardAddressTakenIATEntryTable = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardAddressTakenIATEntryCount = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardLongJumpTargetTable = *(uint32_t*)(header+offset);
        offset += 4;
        newLoadConfigTable->guardLongJumpTargetCount = *(uint32_t*)(header+offset);
        offset += 4;
    }
    else
    {
        newLoadConfigTable->guardAddressTakenIATEntryTable = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardAddressTakenIATEntryCount = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardLongJumpTargetTable = *(uint64_t*)(header+offset);
        offset += 8;
        newLoadConfigTable->guardLongJumpTargetCount = *(uint64_t*)(header+offset);
        offset += 8;
    }
    
    if(printTable)
    {
        printf("Load Config Table:\n");
        printf("-----------------\n\n");
        
        printf("Characteristics: 0x%lX\n", (unsigned long)newLoadConfigTable->characteristics);
        printf("Time Date Stamp: 0x%lX\n", (unsigned long)newLoadConfigTable->timeDateStamp);
        printf("Major Version: 0x%X\n", (unsigned short)newLoadConfigTable->majorVersion);
        printf("Minor Version: 0x%X\n", (unsigned short)newLoadConfigTable->minorVersion);
        printf("Global Flags Clear: 0x%lX\n", (unsigned long)newLoadConfigTable->globalFlagsClear);
        printf("Global Flags Set: 0x%lX\n", (unsigned long)newLoadConfigTable->globalFlagsSet);
        printf("Critacal Section Default Timeout: 0x%lX\n", (unsigned long)newLoadConfigTable->criticalSectionDefaultTimeout);
        printf("DeCommit Free Block Threshold: 0x%llX\n", (unsigned long long)newLoadConfigTable->deCommitFreeBlockThreshold);
        printf("DeCommit Total Free Threshold: 0x%llX\n", (unsigned long long)newLoadConfigTable->deCommitTotalFreeThreshold);
        printf("Lock Prefix Table: 0x%llX\n", (unsigned long long)newLoadConfigTable->lockPrefixTable);
        printf("Maximum Allocation Size: 0x%llX\n", (unsigned long long)newLoadConfigTable->maximumAllocationSize);
        printf("Virtual Memory Threshold: 0x%llX\n", (unsigned long long)newLoadConfigTable->virtualMemoryThreshold);
        printf("Process Affinity Mask: 0x%llX\n", (unsigned long long)newLoadConfigTable->processAffinityMask);
        printf("Process Heap Flags: 0x%lX\n", (unsigned long)newLoadConfigTable->processHeapFlags);
        printf("CSD Version: 0x%X\n", (unsigned short)newLoadConfigTable->csdVersion);
        printf("Reserved: 0x%X\n", (unsigned short)newLoadConfigTable->reserved);
        printf("Edit List: 0x%llX\n", (unsigned long long)newLoadConfigTable->editList);
        printf("Security Cookie: 0x%llX\n", (unsigned long long)newLoadConfigTable->securityCookie);
        printf("SeHandler Table: 0x%llX\n", (unsigned long long)newLoadConfigTable->seHandlerTable);
        printf("SeHandler Count: 0x%llX\n", (unsigned long long)newLoadConfigTable->seHandlerCount);
        printf("Guard CF Check Function Pointer: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardCFCheckFunctionPointer);
        printf("Guard CF Dispatch Function Pointer: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardCFDispatchFunctionPointer);
        printf("Guard CF Function Table: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardCFFunctionTable);
        printf("Guard CF Function Count: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardCFFunctionCount);
        printf("Guard Flags: 0x%lX\n", (unsigned long)newLoadConfigTable->guardFlags);
        printf("Code Integrity:");
        for(int i = 0; i < 12; i++)
        {
            printf(" %X", (unsigned char)newLoadConfigTable->codeIntegrity[i]);
        }
        printf("\n");
        printf("Guard Address Taken IAT Entry Table: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardAddressTakenIATEntryTable);
        printf("Guard Address Taken IAT Entry Count: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardAddressTakenIATEntryCount);
        printf("Guard Long Jump Target Table: 0x%llX\n", (unsigned long long)newLoadConfigTable->guardLongJumpTargetTable);
        printf("Guard Long Jump Target Count: 0x%llX\n\n\n", (unsigned long long)newLoadConfigTable->guardLongJumpTargetCount);
    }
    
    return newLoadConfigTable;
}

void DestroyLoadConfigTable(struct LoadConfigTable *loadConfigTable)
{
    MemoryFree(loadConfigTable, sizeof(struct LoadConfigTable));
}
