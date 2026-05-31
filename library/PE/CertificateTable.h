#pragma once
#include "../PointerList.h"
#include "../Files.h"
#include "../MemoryManipulation.h"
#include "GeneralFunctions.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

struct CertificateTable
{
	struct PointerList *certificates;
};

struct CertificateEntry
{
	uint32_t dwLength;
	uint16_t wRevision;
	uint16_t wCertificateType;
	uint64_t certificateDataRawPosition;
};

struct CertificateTable* ReadCertificateTable(struct CharList *file, struct PointerList *sections, uint64_t offset, uint64_t size, bool printTable);

void DestroyCertificateTable(struct CertificateTable *certificateTable);
