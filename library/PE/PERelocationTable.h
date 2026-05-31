#pragma once
#include "../MemoryManipulation.h"
#include "../PointerList.h"
#include "../Files.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct PERelocationTable
{
	struct PointerList *blocks;
};

struct RelocationBlock
{
	uint32_t pageRVA;
	uint32_t blockSize;
	struct Relocation *relocations;
	uint32_t relocationCount;
};

struct Relocation
{
	uint8_t type;
	uint16_t offset;
};

struct PERelocationTable* ReadPERelocationTable(struct CharList *file, uint64_t offset, bool printTable);

void DestroyPERelocationTable(struct PERelocationTable *relocationTable);
