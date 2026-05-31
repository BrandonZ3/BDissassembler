#pragma once
#include "../PointerList.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include "GeneralFunctions.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct DelayLoadImportTable
{
	//struct PointerList *delayLoadImportTableDescriptors;
	uint32_t 	attributes; //must be 0
	uint32_t 	nameRVA;
	uint32_t 	moduleHandleRVA;
	uint32_t 	delayImportAddressTableRVA;
	uint32_t 	delayImportNameTableRVA;
	uint32_t 	boundDelayImportTableRVA;
	uint32_t 	unloadDelayImportTableRVA;
	uint32_t 	timeDateStamp;
	char *		name;
	
};

struct DelayLoadImportTable* ReadDelayLoadImportTable(struct CharList *file, uint16_t magic, struct PointerList *sections, uint64_t offset, bool printTable);

void DestroyDelayLoadImportTable(struct DelayLoadImportTable *delayLoadImportTable);
