#pragma once
#include "../PointerList.h"
#include "../Files.h"
#include "StubHeader.h"
#include "CoffHeader.h"
#include "OptionalHeader.h"
#include "PESectionHeader.h"
#include "ExportTable.h"
#include "ImportTable.h"
#include "ResourceTable.h"
#include "ExceptionTable.h"
#include "CertificateTable.h"
#include "PERelocationTable.h"
#include "TLSDirectory.h"
#include "LoadConfigTable.h"
#include "DelayLoadImportTable.h"
#include "GeneralFunctions.h"
#include "DataDirectory.h"
#include "../MemoryManipulation.h"
#include <stdio.h>

struct PEObjectFile
{
    struct StubHeader 			*stubHeader;
    struct CoffHeader 			*coffHeader;
    struct OptionalHeader 		*optionalHeader;
    struct PointerList			*sections;
    
    struct ImportTable 			*importTable;
    struct ExportTable			*exportTable;
    struct ResourceTable 		*resourceTable;
    struct CertificateTable		*certificateTable;
    struct ExceptionTable 		*exceptionTable;
  	struct PERelocationTable	*relocationTable;
    struct TLSDirectory			*tlsDirectory;
    struct LoadConfigTable		*loadConfigTable;
    struct DelayLoadImportTable	*delayLoadImportTable;
};

struct PEObjectFile* CreatePEObjectFile(struct CharList *file, uint64_t offset, bool printData);

struct CharList* CreatePEFromASM(struct CharList *file);

void DestroyPEObjectFile(struct PEObjectFile *PE);
