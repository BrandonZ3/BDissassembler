#pragma once
#include <stdint.h>
#include "../PointerList.h"

static  char* PST_NULL = 		"Unused";
static  char* PST_LOAD = 		"Loadable Segment";
static  char* PST_DYNAMIC = 	"Dynamic linking information";
static  char* PST_INTERP = 		"Interpreter information";
static  char* PST_NOTE = 		"Auxiliary information";
static  char* PST_SHLIB = 		"Reserved";
static  char* PST_PHDR = 		"Program Header";
static  char* PST_TLS = 		"Thread-Local Storage";
static  char* PST_ReservedOSS = "Reserved: Operating system specific";
static  char* PST_ReservedPS = 	"Reserved: Processor specific";

static  char* PSF_X = 			"Executable";
static  char* PSF_W = 			"Writeable";
static  char* PSF_R = 			"Readable";

struct ProgramHeader
{
	//declared in order exception where specified:
	
	uint32_t 				segmentType;
	uint32_t 				segmentFlags;	//location in 64bit
	uint64_t 				segmentOffset;
	uint64_t 				segmentVirtualAddress;
	uint64_t 				segmentPhysicalAddress;
	uint64_t 				segmentFileSize;
	uint64_t 				segmentMemorySize;
	//uint32_t 				segmentFlags;	//location in 32bit
	uint64_t 				segmentAlignment;
	void*					content;
};

struct ProgramHeader* ReadProgramHeader(struct CharList *file,uint64_t offset, struct FileHeader *fileHeader ,bool printHeader);

/*void ReadContent(struct ProgramHeader *programHeader);*/

void printSegmentType(struct ProgramHeader *programHeader);

void printSegmentFlags(struct ProgramHeader *programHeader);

void printProgramHeader(struct ProgramHeader *programHeader);

void DestroyProgramHeader(struct ProgramHeader *programHeader);
