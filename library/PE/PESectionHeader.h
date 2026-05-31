#pragma once
#include <stdint.h>
#include "../Files.h"
#include <stdbool.h>

struct PESectionHeader
{
	char*		name;
	uint32_t 	virtualSize;
	uint32_t 	virtualAddress;
	uint32_t	sizeOfRawData;	
	uint32_t 	pointerToRawData;
	uint32_t 	pointerToRelocations;
	uint32_t 	pointerToLineNumbers;
	uint16_t 	numberOfRelocations;
	uint16_t 	numberOfLineNumbers;
	uint32_t	characteristics;
};

struct PESectionHeader* ReadPESectionHeader(struct CharList *file, uint64_t offset);

void DestroyPESectionHeader(struct PESectionHeader *sectionHeader);

