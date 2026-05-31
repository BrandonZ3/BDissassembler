#pragma once
#include <stdint.h>
#include "../Files.h"
#include <stdbool.h>

struct StubHeader
{
	uint32_t 	offset;
};

struct StubHeader* ReadStubHeader(struct CharList *file, uint64_t offset, bool printHeader);

void DestroyStubHeader(struct StubHeader *stubHeader);
