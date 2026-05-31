#pragma once
#include "../Files.h"
#include "../PointerList.h"
#include <stdint.h>

struct ExportTable
{
	uint32_t exportFlags; //reserved = 0
	uint32_t timeDateStamp;
	uint16_t majorVersion;
	uint16_t minorVersion;
	uint32_t nameRVA;
	uint32_t ordinalBase;
	uint32_t addressTableEntryCount;
	uint32_t namePointerEntryCount;
	uint32_t exportAddressTableRVA;
	uint32_t namePointerRVA;
	uint32_t ordinalTableRVA;
	char* name;
	struct PointerList *names;
	uint32_t *namePointers;
	uint32_t *addresses;
	uint16_t *ordinals;
};

struct ExportTable* ReadExportTable(struct CharList *file, struct PointerList *sections, uint64_t offset, bool printTable);

void DestroyExportTable(struct ExportTable *exportTable);
