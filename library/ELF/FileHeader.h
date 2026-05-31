#pragma once
#include "../Files.h"
#include <stdint.h>
#include <stdbool.h>

static  char* ABI_System_V = "System V";
static  char* ABI_HPUX = "HPUX";
static  char* ABI_NetBSD = "NetBSD";
static  char* ABI_Linux = "Linux";
static  char* ABI_GNU_Hurd = "GNU Hurd";
static  char* ABI_Solaris = "Solaris";
static  char* ABI_AIX = "AIX";
static  char* ABI_IRIX = "IRIX";
static  char* ABI_FreeBSD = "FreeBSD";
static  char* ABI_Tru64 = "Tru64";
static  char* ABI_Novell_Modesto = "Novell Modesto";
static  char* ABI_OpenBSD = "OpenBSD";
static  char* ABI_OpenVMS = "OpenVMS";
static  char* ABI_NonStop_Kernel = "NonStop Kernel";
static  char* ABI_AROS = "AROS";
static  char* ABI_FenixOS = "FenixOS";
static  char* ABI_Nuxi_CloudABI = "Nuxi CloudABI";
static  char* ABI_Stratus_Technologies_OpenVOS = "Stratus Technologies OpenVOS";
 	
static  char* OFT_Unknown = "Unknown";
static  char* OFT_RelocatableFile = "Relocatable file";
static  char* OFT_ExecutableFile = "Executable file";
static  char* OFT_SharedObject = "Shared object";
static  char* OFT_CoreFile = "Core file";
static  char* OFT_ReservedOSS = "Reserved: Operating system specific";
static  char* OFT_ReservedPS = "Reserved: Processor specific";
	
static  char* ISA_NON = "No specific instruction set";
static  char* ISA_X86 = "x86";
static  char* ISA_IA64 = "IA-64" ;
static  char* ISA_AMDX86_64 = "AMD x86-64";

static 	uint8_t FH_Bit64 = 2;
static 	uint8_t FH_Bit32 = 1;

static 	uint8_t FH_bigEndian = 2;
static 	uint8_t FH_littleEndian = 1;


struct FileHeader
{
	uint8_t 	class;
	uint64_t	classByteLength;
	uint8_t 	dataFormat;
	uint8_t 	eiVersion;
	uint8_t 	osABI;
	uint8_t 	versionABI;
	uint16_t 	objectFileType;
	uint16_t 	machineArchitecture;
	uint32_t 	eVersion;
	uint64_t 	entryPoint;
	uint64_t 	programHeaderOffset;
	uint64_t 	sectionHeaderOffset;
	uint32_t 	flags;
	uint16_t 	fileHeaderSize;
	uint16_t 	programHeaderEntrySize;
	uint16_t	programHeaderCount;
	uint16_t	sectionHeaderEntrySize;
	uint16_t	sectionHeaderCount;
	uint16_t	index;
};

struct FileHeader* ReadFileHeader(struct CharList *file,uint64_t offset, bool printHeader);

void printOSABI(struct FileHeader *fileHeader);

void printFileType(struct FileHeader *fileHeader);

void printMachineArchitecture(struct FileHeader *fileHeader);

void printFileHeader(struct FileHeader *fileHeader);

void DestroyFileHeader(struct FileHeader *fileHeader);
