#pragma once
#include <stdio.h>
#include <stdlib.h>
#include "library/ELF/FileHeader.h"
#include "library/Files.h"
#include "library/ELF/ProgramHeader.h"
#include "library/ELF/SectionHeader.h"
#include "library/MemoryManipulation.h"
#include "library/ELF/ELFObjectFile.h"
#include <stdbool.h>
#include "library/PE/PEObjectFile.h"
// #include "library/InstructionEncoding/ModRegRm.h"
#include "library/Disassemble/Disassembler.h"
#include "library/stringsC.h"
#include "library/CommandLineArgs.h"


struct CharList *file;

int main(int argc, char *argv[])
{		
	if(strcontains("-a", argv[1]) && argc >= 3)
    {
        struct PEObjectFile peObj;
        
        file = ReadFile(argv[2]);
        
        struct CharList *output = CreatePEFromASM(file);
        
    }
	else if(argc > 1)
	{
		file = ReadFile(argv[1]);
		
		if(file->chars[0] == 0x7F && file->chars[1] == 0x45 && file->chars[2] == 0x4C && file->chars[3] == 0x46 )
		{
			struct ELFObjectFile *elfFile;
			
			elfFile = CreateELFObjectFile(file,0,true);
			
			uint64_t entry = elfFile->fileHeader->entryPoint;
			
			struct PointerList* programHeaders = elfFile->programHeaders;
			
			for(int i = 0; i < programHeaders->count; i++)
			{
				struct ProgramHeader* programHeader = (struct ProgramHeader*)elfFile->programHeaders->items[i];
				uint64_t currentoffset = entry;
				uint64_t start = programHeader->segmentPhysicalAddress;
				uint64_t end = (programHeader->segmentPhysicalAddress + programHeader->segmentFileSize);
				
				if( entry >= start && entry <= end)
				{
					
					char commandbuffer[100];
					
					for(int x = 0; x < 100; x++)
					{
						commandbuffer[x] = file->chars[currentoffset + x];
					}
					
					break;
				}
			}
			
			DestroyELFObjectFile(elfFile);
		}
		else if(file->chars[0] == 0x4D && file->chars[1] == 0x5A)
		{
			struct PEObjectFile *peFile;
			
			peFile = CreatePEObjectFile(file, 0, true);
			
			struct Disassembler *dis = CreateDisassembler(peFile->optionalHeader->magic);
			
			uint64_t entryPoint = GetRawPosition(peFile->sections, peFile->optionalHeader->addressOfEntryPoint);
			
			Disassemble(file, peFile, entryPoint, dis, peFile->optionalHeader->magic);
			
            FILE *funcFile = fopen("Functions.txt","w+");
            
            if(funcFile != NULL)
            {
                for(int i = 0; i < dis->disassembled->count; i++)
                {
                    struct Function *cF = (struct Function*)dis->disassembled->items[i];
                    fprintf(funcFile, "%s:\n",cF->symbol);
                    
                    for(int x = 0; x < cF->functionLines->count; x++)
                    {
                        struct FunctionLine *cL = (struct FunctionLine*)cF->functionLines->items[x];
                        fprintf(funcFile, "%s",cL->operationString);
                    }
                    fprintf(funcFile, "\n\n");
                }
                
                fclose(funcFile);
            }
            
            DestroyDisassembler(dis);
 			DestroyPEObjectFile(peFile);
		}
		
		DestroyCharList(file);
		
		printf("Memory Allocated: 0x%llX\n",(unsigned long long)GetAllocatedMemoryTotal());
		printf("Memory Freed: 0x%llX\n",(unsigned long long)GetFreedMemoryTotal());
        printf("Difference: 0x%llX\n",(unsigned long long)(GetAllocatedMemoryTotal() - GetFreedMemoryTotal()));
	}
	return 0;
}
