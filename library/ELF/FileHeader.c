#pragma once
#include "FileHeader.h"
#include "../Files.h"
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include "../TypeManipulation.h"
#include "../MemoryManipulation.h"

//Please Fix Return of this: 
// it must be a pointer and also will have to create a function so that the object can be on heap

struct FileHeader* ReadFileHeader(struct CharList *file,uint64_t offset, bool printHeader)
{
	char* header = file->chars;
	if((offset + 0x40) < file->count)
	{
		if(header[offset] == 0x7F && header[offset+1] == 0x45 && header[offset+2] == 0x4C && header[offset+3] == 0x46)
		{
			struct FileHeader *fH = MemoryAllocate(sizeof(struct FileHeader));
			
			offset += 4;
			fH->class = header[offset];
			
			if(fH->class == 2)
			{
				fH->classByteLength = 8;
			}
			else
			{
				fH->classByteLength = 4;
			}
			
			offset++;
			fH->dataFormat = header[offset];
			offset++;
			fH->eiVersion = header[offset];
			offset++;
			fH->osABI = header[offset];
			offset++;	
			fH->versionABI = header[offset];
			offset+=8;
			fH->objectFileType = CreateLong(offset,2,header);
			offset+=2;
			fH->machineArchitecture = CreateLong(offset,2,header);
			offset+=2;
			fH->eVersion = CreateLong(offset,4,header);
			offset += 4;
			fH->entryPoint = CreateLong(offset,fH->classByteLength,header);
			offset += fH->classByteLength;
			fH->programHeaderOffset = CreateLong(offset,fH->classByteLength,header);
			offset += fH->classByteLength;
			fH->sectionHeaderOffset = CreateLong(offset,fH->classByteLength,header);
			offset += fH->classByteLength;
			fH->flags = CreateLong(offset,4,header);
			offset += 4;
			fH->fileHeaderSize = CreateLong(offset,2,header);
			offset += 2;
			fH->programHeaderEntrySize = CreateLong(offset,2,header);
			offset += 2;
			fH->programHeaderCount = CreateLong(offset,2,header);
			offset += 2;
			fH->sectionHeaderEntrySize = CreateLong(offset,2,header);
			offset += 2;
			fH->sectionHeaderCount = CreateLong(offset,2,header);
			offset += 2;
			fH->index = CreateLong(offset,2,header);
			
	 		if(printHeader == true)
			{
				printFileHeader(fH);
			}
			return fH;
		}	
	}
	return NULL;
}

void printOSABI(struct FileHeader *fileHeader)
{
	printf("OS ABI: ");
	char* type;
	switch(fileHeader->osABI)
	{
		case 0x0:
		{
			type = ABI_System_V;
			break;
		}
		case 0x1:
		{
			type = ABI_HPUX;
			break;
		}
		case 0x2:
		{
			type = ABI_NetBSD;
			break;
		}
		case 0x3:
		{
			type = ABI_Linux;
			break;
		}
		case 0x4:
		{
			type = ABI_GNU_Hurd;
			break;
		}
		case 0x6:
		{
			type = ABI_Solaris;
			break;
		}
		case 0x7:
		{
			type = ABI_AIX;
			break;
		}
		case 0x8:
		{
			type = ABI_IRIX;
			break;
		}
		case 0x9:
		{
			type = ABI_FreeBSD;
			break;
		}
		case 0xA:
		{
			type = ABI_Tru64;
			break;
		}
		case 0xB:
		{
			type = ABI_Novell_Modesto;
			break;
		}
		case 0xC:
		{
			type = ABI_OpenBSD;
			break;
		}
		case 0xD:
		{
			type = ABI_OpenVMS;
			break;
		}
		case 0xE:
		{
			type = ABI_NonStop_Kernel;
			break;
		}
		case 0xF:
		{
			type = ABI_AROS;
			break;
		}
		case 0x10:
		{
			type = ABI_FenixOS;
			break;
		}
		case 0x11:
		{
			type = ABI_Nuxi_CloudABI;
			break;
		}
		case 0x12:
		{
			type = ABI_Stratus_Technologies_OpenVOS;
			break;
		}
		default:
		{
			type = "Unknown";
		}
	}
	printf("%s\n",type);
}

void printFileType(struct FileHeader *fileHeader)
{
	printf("Object File Type: ");
	char* type;
	switch(fileHeader->objectFileType)
	{
		case 0x0:
		{
			type = OFT_Unknown;
			break;
		}
		case 0x1:
		{
			type = OFT_RelocatableFile;
			break;
		}
		case 0x2:
		{
			type = OFT_ExecutableFile;
			break;
		}
		case 0x3:
		{
			type = OFT_SharedObject;
			break;
		}
		case 0x4:
		{
			type = OFT_CoreFile;
			break;
		}
		case 0xFE00 ... 0xFEFF:
		{
			type = OFT_ReservedOSS;
			break;
		}
		case 0xFF00 ... 0xFFFF:
		{
			type = OFT_ReservedPS;
			break;
		}
		default:
		{
			type = "Unknown";
		}
	}
	
	printf("%s\n",type);
}

void printMachineArchitecture(struct FileHeader *fileHeader)
{
	printf("Instruction Set Architecture: ");
	char* type;
	switch(fileHeader->machineArchitecture)
	{
		case 0x0:
		{
			type = ISA_NON;
			break;
		}
		case 0x3:
		{
			type = ISA_X86;
			break;
		}
		case 0x32:
		{
			type = ISA_IA64;
			break;
		}
		case 0x3E:
		{
			type = ISA_AMDX86_64;
			break;
		}
		default:
		{
			printf("%X",(unsigned short)fileHeader->machineArchitecture);
			type = " - Lookup Required";
		}
	}
	printf("%s\n",type);
}

void printFileHeader(struct FileHeader *fileHeader)
{
	printf("\n\n\n");
	printf("ELF File Header: \n");
	printf("----------- \n\n");
	
	if(fileHeader->class == FH_Bit64)
	{
		printf("Class: 64 bit \n");
	}
	else
	{
		printf("Class: 32 bit \n");
	}
	
	if(fileHeader->dataFormat == FH_littleEndian)
	{
		printf("Data Format: little endian \n");
	}
	else
	{
		printf("Data Format: big endian \n");
	}
	
	printf("ELF Version: %X\n",(unsigned char)fileHeader->eiVersion);
	
	printOSABI(fileHeader);
	
	printf("ABI Version: %X\n",(unsigned char)fileHeader->versionABI);
	
	printFileType(fileHeader);
	
	printMachineArchitecture(fileHeader);

	printf("ELF Version: %llX\n",(unsigned long long)fileHeader->eVersion);
	
	printf("Entry: 0x%llX\n",(unsigned long long)fileHeader->entryPoint);
	
	printf("Program Header Offset: 0x%llX\n",(unsigned long long)fileHeader->programHeaderOffset);
	
	printf("Section Header Offset: 0x%llX\n",(unsigned long long)fileHeader->sectionHeaderOffset);
	
	printf("Flags: 0x%llX\n",(unsigned long long)fileHeader->flags);
	
	printf("File Header Size: 0x%llX\n",(unsigned long long)fileHeader->fileHeaderSize);
	
	printf("Program Header Size: 0x%llX\n",(unsigned long long)fileHeader->programHeaderEntrySize);
	
	printf("Program Header Entry Count: 0x%llX\n",(unsigned long long)fileHeader->programHeaderCount);
	
	printf("Section Header Size: 0x%llX\n",(unsigned long long)fileHeader->sectionHeaderEntrySize);
	
	printf("Section Header Entry Count: 0x%llX\n",(unsigned long long)fileHeader->sectionHeaderCount);
	
	printf("Index of Section(Section Names): 0x%llX\n",(unsigned long long)fileHeader->index);
	
	printf("\n\n\n");
}

void DestroyFileHeader(struct FileHeader *fileHeader)
{
	MemoryFree(fileHeader, sizeof(struct FileHeader));
}
