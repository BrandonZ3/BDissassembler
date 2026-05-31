#pragma once
#include "PointerList.h"
#include "stringsC.h"
#include "MemoryManipulation.h"

#define DUMP_PE_OFFSET          0
#define DUMP_COFF_HEADER        1
#define DUMP_OPTI_HEADER        2
#define DUMP_DDIR_TABLE         3
#define DUMP_EXPO_TABLE         4
#define DUMP_IMPO_TABLE         5
#define DUMP_RESC_TABLE         6
#define DUMP_EXCE_TABLE         7
#define DUMP_CERT_TABLE         8
#define DUMP_BASE_TABLE         9
#define DUMP_DEBU_TABLE         10
#define DUMP_GLOB_TABLE         11
#define DUMP_TLS_TABLE          12
#define DUMP_LCFG_TABLE         13
#define DUMP_BOUN_TABLE         14
#define DUMP_IMPA_TABLE         15
#define DUMP_DIMP_TALBE         16
#define DUMP_CLRR_TABLE         17

struct Disassemble
{
    char* sourceFile;
    char* outputFile;
    bool dump;
    uint64_t dumpitems;
};

struct Assemble
{
    char* sourceFile;
    char* outputFile;
    char* outputType;
};
       
struct CommandLineArgs
{
    struct Assemble *assemble;
    struct Disassemble *disassemble;
};

struct CommandLineArgs* GetCommandLineArguments(int argc, char *argv[]);

void DestroyCommandLineArguments(struct CommandLineArgs *commandLineArgs);

struct Disassemble* CreateCommandLineDisassemble();

void DestroyCommandLineDisassemble(struct Disassemble *disassemble);

struct Assemble* CreateCommandLineAssemble();

void DestroyCommandLineAssemble(struct Assemble *assemble);
