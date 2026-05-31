#pragma once
#include "ELFObjectFile.h"
#include <stdlib.h>
#include "FileHeader.h"
#include "ProgramHeader.h"
#include "SectionHeader.h"
#include "../PointerList.h"
#include "../MemoryManipulation.h"
#include <stdio.h>

struct ELFObjectFile* CreateELFObjectFile(struct CharList *file, uint64_t offset, bool printHeaders)
{
	struct ELFObjectFile *elfObjectFile = MemoryAllocate(sizeof(struct ELFObjectFile));
	
	elfObjectFile->programHeaders = CreatePointerList();
	
	elfObjectFile->sectionHeaders = CreatePointerList();
	
	elfObjectFile->fileHeader = ReadFileHeader(file,offset,printHeaders);
		
	if(elfObjectFile->fileHeader)
	{
		uint64_t currentOffset = elfObjectFile->fileHeader->programHeaderOffset;
	
		if(printHeaders)
		{
			printf("\n\n\nProgram Headers:\n");
			printf("---------------\n\n");
		}
		
		
		for(int i = 0; i < elfObjectFile->fileHeader->programHeaderCount;i++)
		{
			if(printHeaders)
			{
				printf("(%X) ",i);
			}
			AddPointer(elfObjectFile->programHeaders, ReadProgramHeader(file,currentOffset,elfObjectFile->fileHeader,printHeaders));
			currentOffset += elfObjectFile->fileHeader->programHeaderEntrySize;
		}
		
		if(printHeaders)
		{
			printf("\n\n\nSection Headers:\n");
			printf("---------------\n\n");
		}
		
		currentOffset = elfObjectFile->fileHeader->sectionHeaderOffset;
		for(int i = 0; i < elfObjectFile->fileHeader->sectionHeaderCount;i++)
		{
			if(printHeaders)
			{
				printf("(%X) ",i);
			}
			AddPointer(elfObjectFile->sectionHeaders, ReadSectionHeader(file,currentOffset,elfObjectFile->fileHeader,printHeaders));
			currentOffset += elfObjectFile->fileHeader->sectionHeaderEntrySize;
		}
		return elfObjectFile;
	}
	return elfObjectFile;
}

void DestroyELFObjectFile(struct ELFObjectFile *elfObjectFile)
{
	DestroyFileHeader(elfObjectFile->fileHeader);
	
	for(int i = 0; i < elfObjectFile->programHeaders->count; i++)
	{
		DestroyProgramHeader(elfObjectFile->programHeaders->items[i]);
	}
	
	DestroyPointerList(elfObjectFile->programHeaders);
	
	for(int i = 0; i < elfObjectFile->sectionHeaders->count; i++)
	{
		DestroySectionHeader(elfObjectFile->sectionHeaders->items[i]);
	}
	
	DestroyPointerList(elfObjectFile->sectionHeaders);
	
	MemoryFree(elfObjectFile,sizeof(struct ELFObjectFile));
}
