#pragma once
#include <stdint.h>
#include "../Files.h"
#include <stdbool.h>

static char* 	exportTable = "Export Table";
static char* 	importTable = "Import Table";
static char* 	resourceTable = "Resource Table";
static char* 	exceptionTable = "Exception Table";
static char* 	certificateTable = "Certificate Table";
static char* 	baseRelocationTable = "Base Relocation Table";
static char* 	debug = "Debug";
static char* 	architecture = "Architecture";
static char* 	globalPointer = "Global Pointer";
static char* 	tlsTable = "TLS Table";
static char* 	loadConfigTable = "Load Config Table";
static char* 	boundImport = "Bound Import";
static char* 	importAddressTable = "Import Address Table";
static char* 	delayImportDescriptor = "Delay Import Descriptor";
static char* 	clrRuntimeHeader = "CLR Runtime Header";
static char* 	Reserved = "";


struct DataDirectory
{
	uint32_t 	virtualAddress;
	uint32_t 	size;
};

struct DataDirectory* ReadDataDirectory(struct CharList *file, uint64_t offset, bool printHeader);

char* GetDataDirectoryName(uint64_t count);

void DestroyDataDirectory(struct DataDirectory *dataDirectory);
