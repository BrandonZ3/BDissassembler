#pragma once
#include "../MemoryManipulation.h"
#include "../PointerList.h"
#include "../Files.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct ExceptionTable
{
	struct PointerList *exceptionFunctionEntries; // for now only x64ExceptionEntries are used for this
};

struct mipsExceptionEntry
{
	uint32_t beginAddress;
	uint32_t endAddress;
	uint32_t exceptionHandler;
	uint32_t handlerData;
	uint32_t prologEndAddress;
};

struct armExceptionEntry
{
	uint32_t beginAddress;
	uint32_t packedInformation;
};

struct x64ExceptionEntry
{
	uint32_t beginAddressRVA;
	uint32_t endAddressRVA;
	uint32_t unwindInformationRVA;
};


struct ExceptionTable* ReadExceptionTable(struct CharList *file, struct PointerList *sections, uint64_t offset, uint64_t size, bool printTable); // for now only x64ExceptionEntries are used for this

void DestroyExceptionTable(struct ExceptionTable *exceptionTable); // for now only x64ExceptionEntries are used for this
