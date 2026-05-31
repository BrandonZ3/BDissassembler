#pragma once
#include "../PointerList.h"
#include "../Files.h"
#include <stdint.h>
#include <stdbool.h>

#define ordinalMask32 0x80000000
#define ordinalMask64 0x8000000000000000
#define nameRVAMask 0x7FFFFFFF
#define ordinalValueMask 0xFFFF

struct ImportTable
{
	struct PointerList *directoryTables;
};

struct ImportDirectory
{
	uint32_t importLookupTableRVA;
	uint32_t timeDateStamp;
	uint32_t forwarderChain;
	uint32_t nameRVA;
	uint32_t importAddressTableRVA;
	char* name;
	struct PointerList *lookups;
};

struct ImportLookup
{
	uint64_t ordinalOrNameEntry;
	char* name;
	uint16_t hint;
};

struct ImportTable* ReadImportTable(struct CharList *file, uint16_t magic, struct PointerList *sections, uint64_t offset, bool printTable);

void DestroyImportTable(struct ImportTable *importTable);
