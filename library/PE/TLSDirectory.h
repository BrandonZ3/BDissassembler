#pragma once
#include "OptionalHeader.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct TLSDirectory
{
	uint64_t rawDataStartVA;
	uint64_t rawDataEndVA;
	uint64_t addressOfIndex;
	uint64_t addressOfCallbacks;
	uint32_t sizeOfZeroFill;
	uint32_t characteristics;
};

struct TLSDirectory* ReadTLSDirectory(struct CharList *file, uint16_t magic, uint64_t offset, bool printTable);

void DestroyTLSDirectory(struct TLSDirectory *tlsDirectory);
