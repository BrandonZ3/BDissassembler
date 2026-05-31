#pragma once
#include <stdint.h>
#include "../Files.h"
#include <stdbool.h>
#include "../PointerList.h"

#define magic32 0x10B
#define magic64 0x20B

struct OptionalHeader
{
	uint16_t 	magic;
	uint8_t		majorLinkerVersion;
	uint8_t		minorLinkerVersion;
	uint32_t	sizeOfCode;
	uint32_t	sizeOfInitializedData;
	uint32_t	sizeOfUninitializedData;
	uint32_t	addressOfEntryPoint;
	uint32_t	baseOfCode;
	uint32_t	baseOfData;
	uint64_t	imageBase;
	uint32_t	sectionAlignment;
	uint32_t	fileAlignment;
	uint16_t	majorOperatingSystemVersion;
	uint16_t	minorOperatingSystemVersion;
	uint16_t	majorImageVersion;
	uint16_t	minorImageVersion;
	uint16_t	majorSubsystemVersion;
	uint16_t	minorSubsystemVersion;
	uint32_t	win32VersionValue; //reserved = 0
	uint32_t	sizeOfImage;
	uint32_t	sizeOfHeaders;
	uint32_t	checksum;
	uint16_t	subsystem;
	uint16_t	dllCharacteristics;
	uint64_t	sizeOfStackReserve;
	uint64_t	sizeOfStackCommit;
	uint64_t	sizeOfHeapReserve;
	uint64_t	sizeOfHeapCommit;
	uint32_t	loaderFlags; //reserved = 0
	uint32_t	numberOfRvaAndSizes;
	struct PointerList *dataDirectories;
};

struct OptionalHeader* ReadOptionalHeader(struct CharList *file, uint64_t offset, bool printHeader);

void DestroyOptionalHeader(struct OptionalHeader *optionalHeader);
