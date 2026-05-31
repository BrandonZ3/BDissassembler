#pragma once
#include "../PointerList.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct CoffHeader
{
	uint16_t 	machine;
	uint16_t 	numberOfSections;
	uint32_t	TimeDateStamp;	//since 1970 in seconds
	uint32_t 	pointerToSymbolList;
	uint32_t 	numberOfSymbols;
	uint16_t 	sizeOfOptionalHeader;
	uint16_t 	characteristics;
};

struct CoffHeader* ReadCoffHeader(struct CharList *file, uint64_t offset, bool printHeader);

void DestroyCoffHeader(struct CoffHeader *coffHeader);
