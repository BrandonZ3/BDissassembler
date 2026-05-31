#pragma once
#include "FileHeader.h"
#include "../Files.h"
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include "../TypeManipulation.h"
#include "ProgramHeader.h"
#include "../MemoryManipulation.h"

struct ProgramHeader* ReadProgramHeader(struct CharList *file,uint64_t offset, struct FileHeader *fileHeader ,bool printHeader)
{
	char* header = file->chars;
	if((offset + 0x38 <= file->count))
	{
		struct ProgramHeader *programHeader = MemoryAllocate(sizeof(struct ProgramHeader));
		uint64_t classByteLength = fileHeader->classByteLength;
		
		

		programHeader->segmentType = CreateLong(offset,4,header);
		offset+=4;
		if(fileHeader->class == FH_Bit64)
		{
			programHeader->segmentFlags = CreateLong(offset,4,header);
			offset+=4;
			
		}
		programHeader->segmentOffset = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		programHeader->segmentVirtualAddress = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		programHeader->segmentPhysicalAddress = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		programHeader->segmentFileSize = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		programHeader->segmentMemorySize = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		if(fileHeader->class == FH_Bit32)
		{
			programHeader->segmentFlags = CreateLong(offset,4,header);
			offset+=4;
		}
		programHeader->segmentAlignment = CreateLong(offset,classByteLength,header);
		
		
		if(printHeader)
		{
			
			printProgramHeader(programHeader);
			
		}
		return programHeader;
	}
	return NULL;
}

// void ReadContent(struct ProgramHeader *programHeader)
// {
// 	if(programHeader == PST_DYNAMIC)
// 	{
// 		
// 	}
// }

void printSegmentType(struct ProgramHeader *programHeader)
{
	printf("Type: ");
	char* type;
	switch(programHeader->segmentType)
	{
		case 0x0:
		{
			type = PST_NULL;
			break;
		}
		case 0x1:
		{
			type = PST_LOAD;
			break;
		}
		case 0x2:
		{
			type = PST_DYNAMIC;
			break;
		}
		case 0x3:
		{
			type = PST_INTERP;
			break;
		}
		case 0x4:
		{
			type = PST_NOTE;
			break;
		}
		case 0x5:
		{
			type = PST_SHLIB;
			break;
		}
		case 0x6:
		{
			type = PST_PHDR;
			break;
		}
		case 0x7:
		{
			type = PST_TLS;
			break;
		}
		case 0x60000000 ... 0x6FFFFFFF:
		{
			type = PST_ReservedOSS;
			break;
		}
		case 0x70000000 ... 0x7FFFFFFF:
		{
			type = PST_ReservedPS;
			break;
		}
		default:
		{
			type = "Unknown";
		}
	}
	printf("%s\n",type);
}

void printSegmentFlags(struct ProgramHeader *programHeader)
{
	printf("Flags: \n");
	
    if((programHeader->segmentFlags & 0x1) == 0x1)
    {
        printf("\t-%s\n",PSF_X);
    }
    
    if((programHeader->segmentFlags & 0x2) == 0x2)
    {
        printf("\t-%s\n",PSF_W);
    }
    
    if((programHeader->segmentFlags & 0x4) == 0x4)
    {
        printf("\t-%s\n",PSF_R);
    }
}

void printProgramHeader(struct ProgramHeader *programHeader)
{
	printf("\n");
	printf("ELF Program Header: \n");
	printf("----------- \n\n");
	
	printSegmentType(programHeader);
	
	printSegmentFlags(programHeader);
	
	printf("Offset: 0x%llX\n",(unsigned long long)programHeader->segmentOffset);
	
	printf("Virtual Address: 0x%llX\n",(unsigned long long)programHeader->segmentVirtualAddress);
	
	printf("Physical Address: 0x%llX\n",(unsigned long long)programHeader->segmentPhysicalAddress);
	
	printf("File Size: 0x%llX\n",(unsigned long long)programHeader->segmentFileSize);
	
	printf("Memory Size: 0x%llX\n",(unsigned long long)programHeader->segmentMemorySize);
	
	printf("Alignment: 0x%llX\n",(unsigned long long)programHeader->segmentAlignment);
	
	printf("\n");
}

void DestroyProgramHeader(struct ProgramHeader *programHeader)
{
	MemoryFree(programHeader, sizeof(struct ProgramHeader));
}
