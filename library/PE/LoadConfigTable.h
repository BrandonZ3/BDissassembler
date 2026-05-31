#pragma once
#include "OptionalHeader.h"
#include "../MemoryManipulation.h"
#include "../Files.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct LoadConfigTable
{
	uint32_t characteristics;
	uint32_t timeDateStamp;
	uint16_t majorVersion;
	uint16_t minorVersion;
	uint32_t globalFlagsClear;
	uint32_t globalFlagsSet;
	uint32_t criticalSectionDefaultTimeout;
	uint64_t deCommitFreeBlockThreshold;
	uint64_t deCommitTotalFreeThreshold;
	uint64_t lockPrefixTable;
	uint64_t maximumAllocationSize;
	uint64_t virtualMemoryThreshold;
	uint64_t processAffinityMask;
	uint32_t processHeapFlags;
	uint16_t csdVersion;
	uint16_t reserved;
	uint64_t editList;
	uint64_t securityCookie;
	uint64_t seHandlerTable;
	uint64_t seHandlerCount;
	uint64_t guardCFCheckFunctionPointer;
	uint64_t guardCFDispatchFunctionPointer;
	uint64_t guardCFFunctionTable;
	uint64_t guardCFFunctionCount;
	uint32_t guardFlags;
	char codeIntegrity[12];
	uint64_t guardAddressTakenIATEntryTable;
	uint64_t guardAddressTakenIATEntryCount;
	uint64_t guardLongJumpTargetTable;
	uint64_t guardLongJumpTargetCount;
};

struct LoadConfigTable* ReadLoadConfigTable(struct CharList *file, uint64_t magic, uint64_t offset, bool printTable);

void DestroyLoadConfigTable(struct LoadConfigTable *loadConfigTable);
