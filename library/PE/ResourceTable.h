#pragma once
#include "../MemoryManipulation.h"
#include "../PointerList.h"
#include "../Files.h"
#include "../stringsC.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

#define subDirectoryMask 0x80000000
#define offsetMask 0x7FFFFFFF

struct ResourceTable
{
	uint32_t characteristics;
	uint32_t timeDateStamp;
	uint16_t majorVersion;
	uint16_t minorVersion;
	uint16_t numberOfNameEntries;
	uint16_t numberOfIdEntries;
	struct PointerList *nameEntries;
	struct PointerList *idEntries;
};

struct ResourceDataEntry
{
	uint32_t dataRVA;
	uint32_t size;
	uint32_t codePage;
	uint32_t reserved;
};



struct ResourceNameEntry
{
	uint32_t nameOffset; //this is a pointer to a string that starts with a length(16 bits) then the string in unicode // this is the physical offset from beginning of DD(Resource Table)
	uint32_t dataEntryOrSubdirectoryOffset; // this is the physical offset from beginning of DD(Resource Table)
	struct ResourceTable *subTable;
	struct ResourceDataEntry dataEntry;
	char *name; 
	
};

struct ResourceIdEntry
{
	uint32_t idValue; 
	uint32_t dataEntryOrSubdirectoryOffset; // this is the physical offset from beginning of DD(Resource Table)
	struct ResourceTable *subTable;
	struct ResourceDataEntry dataEntry;
	
};



struct ResourceTable* ReadResourceTable(struct CharList *file, struct PointerList *sections, const uint64_t offsetCopy, uint64_t offset, bool printTable);

void DestroyResourceTable(struct ResourceTable *resourceTable);
