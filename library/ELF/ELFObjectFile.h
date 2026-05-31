#pragma once
#include <stdint.h>
#include "../Files.h"
#include "../PointerList.h"

struct ELFObjectFile
{
	struct FileHeader *fileHeader;
	struct PointerList *programHeaders;
	struct PointerList *sectionHeaders;
};

struct ELFObjectFile* CreateELFObjectFile(struct CharList *file, uint64_t offset, bool printHeaders);

void DestroyELFObjectFile(struct ELFObjectFile *elfObjectFile);
