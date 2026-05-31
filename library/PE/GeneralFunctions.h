#pragma once
#include "PESectionHeader.h"
#include "../PointerList.h"
#include "../Files.h"
#include <stdint.h>

uint64_t GetRawPosition(struct PointerList *sections, uint64_t relativeVirtualAddress);

uint64_t GetRVA(struct PointerList *sections, uint64_t rawAddress);

struct PESectionHeader* GetRVASection(struct PointerList *sections, uint64_t relativeVirtualAddress);

struct PESectionHeader* GetRawSection(struct PointerList *sections, uint64_t rawAddress);

uint64_t GetRawValue(struct PESectionHeader *section, uint64_t relativeVirtualAddress);

uint64_t GetRVAPosition(struct PESectionHeader *section, uint64_t rawAddress);

char* GetNameFromFile(struct PointerList *sections, struct CharList *file, uint64_t relativeVirtualAddress);
