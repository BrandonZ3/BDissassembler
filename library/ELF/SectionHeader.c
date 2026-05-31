#pragma once
#include "FileHeader.h"
#include "../Files.h"
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include "../TypeManipulation.h"
#include "SectionHeader.h"
#include "../MemoryManipulation.h"
#include "../PointerList.h"

struct SectionHeader* ReadSectionHeader(struct CharList *file, uint64_t offset, struct FileHeader *fileHeader ,bool printHeader)
{
	char* header = file->chars;
	if((offset+0x40) <= file->count);
	{
		struct SectionHeader* sectionHeader = MemoryAllocate(sizeof(struct SectionHeader));
		uint64_t classByteLength = fileHeader->classByteLength;
		
		sectionHeader->sectionNameOffset = CreateLong(offset,4,header);
		offset+=4;
		sectionHeader->sectionType = CreateLong(offset,4,header);
		offset+=4;
		sectionHeader->sectionFlags = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		sectionHeader->sectionVirtualAddress = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		sectionHeader->sectionOffset = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		sectionHeader->sectionFileSize = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		sectionHeader->sectionLink = CreateLong(offset,4,header);
		offset+=4;
		sectionHeader->sectionInfo = CreateLong(offset,4,header);
		offset+=4;
		sectionHeader->sectionAddressAlignment = CreateLong(offset,classByteLength,header);
		offset+=classByteLength;
		sectionHeader->sectionEntrySize = CreateLong(offset,classByteLength,header);
		
		
		
		if(printHeader)
		{
			
			printSectionHeader(sectionHeader);
			
		}
		
		ReadContent(fileHeader, sectionHeader, file, printHeader);
		
		return sectionHeader;
	}
}

void ReadContent(struct FileHeader *fileHeader, struct SectionHeader *sectionHeader, struct CharList* file, bool printHeader)
{
	switch(sectionHeader->sectionType)
	{
		case 0x1://SHT_PROGBITS - Program Data
		{
			break;
		}
		case 0x2://SHT_SYMTAB - Symbol Table
		{
			ReadSymbolSection(fileHeader,sectionHeader,file,printHeader);
			
			break;
		}
		case 0x3://SHT_STRTAB - String Table
		{
			sectionHeader->content = MemoryAllocate(sizeof(struct StringTable));
			((struct StringTable*)sectionHeader->content)->strings = CreatePointerList();
			
			uint64_t stringStart = -1;
			uint64_t stringEnd = -1;
			uint16_t stringIndex = 0;
			
			for(int i = 0; i < sectionHeader->sectionFileSize; i++)
			{
				
				//need to add a check to see if we are reading outside of the files char array
				
				if(stringStart == -1)
				{
					stringStart = (sectionHeader->sectionOffset + i);
				}
				if(stringEnd == -1 && file->chars[sectionHeader->sectionOffset + i] == 0)
				{
					stringEnd = (sectionHeader->sectionOffset + i);
										
					void* newString = MemoryAllocate((stringEnd - stringStart) + 1);
					
					
					uint64_t start = (uint64_t)file->chars;
					start += stringStart;
					MoveBytes(start, (uint64_t) newString,(stringEnd - stringStart) + 1);
					
					AddPointer(((struct StringTable*)sectionHeader->content)->strings,newString);
					
					stringStart = -1;
					stringEnd = -1;
					stringIndex += 1;
				}
			}
			
			if(printHeader)
			{
				printf("String Table Content:\n\n");
				struct PointerList* symbolList = ((struct StringTable*)sectionHeader->content)->strings;
				for(int i = 0; i < symbolList->count;i++)
				{
					char* currentString = (char*)symbolList->items[i];
					printf("%d: %s\n", i,currentString);
				}
				printf("\n");
			}
			
			break;
		}
		case 0x4://SHT_RELA - Relocation Entries With Addends
		{
			sectionHeader->content = MemoryAllocate(sizeof(struct RelocationWithAddendsTable));
			((struct RelocationWithAddendsTable*)sectionHeader->content)->relocations = CreatePointerList();
			void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
				
			
			for(int i = 0; i < sectionHeader->sectionFileSize;)
			{	
				
				//need to add a check to see if we are reading outside of the files char array
				
				struct RATEntry* newRelocation = MemoryAllocate(sizeof(struct RATEntry));
				newRelocation->relocationOffset = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				newRelocation->relocationInfo = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				newRelocation->relocationAddEnd = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				
				
 				AddPointer(((struct RelocationWithAddendsTable*)sectionHeader->content)->relocations,newRelocation);
			}
			
			if(printHeader)
			{
				printf("Relocation With Addends Table Content:\n\n");
				struct PointerList* relocationList = ((struct RelocationWithAddendsTable*)sectionHeader->content)->relocations;
				for(int i = 0; i < relocationList->count;i++)
				{
					struct RATEntry* currentRelocation = (struct RATEntry*)relocationList->items[i];
					printf("Relocation Offset = 0x%llX\n",(unsigned long long)currentRelocation->relocationOffset);
					printf("Relocation Info = 0x%llX => type = 0x%llX, symbol table index = 0x%llX\n",  (unsigned long long)currentRelocation->relocationInfo, (unsigned long long)(currentRelocation->relocationInfo & 0xFFFFFFFF), (unsigned long long)(currentRelocation->relocationInfo >> 0x20));
					printf("Relocation Addend = 0x%llX\n\n", (unsigned long long)currentRelocation->relocationAddEnd);
				}
				printf("\n");
			}
			
			break;
		}
		case 0x5://SHT_HASH - Symbol Hash Table
		{
			
			sectionHeader->content = MemoryAllocate(sizeof(struct HashTable));
			struct HashTable *hash = (struct HashTable*)sectionHeader->content;
			void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
			for(int i = 0; i < sectionHeader->sectionFileSize;)
			{
				hash->bucketn = *(uint32_t*)bytePointer;
				i+=4;
				hash->chainn = *(uint32_t*)bytePointer;
				i+=4;
				
				hash->buckets = MemoryAllocate(hash->bucketn * 4);
				hash->chains = MemoryAllocate(hash->chainn * 4);
				
				for(int bi = 0; bi < hash->bucketn; bi++)
				{
					hash->buckets[bi] = *(uint32_t*)bytePointer;
					i+=4;
				}
				
				for(int ci = 0; ci < hash->bucketn; ci++)
				{
					hash->chains[ci] = *(uint32_t*)bytePointer;
					i+=4;
				}
			}
			
			if(printHeader)
			{
				printf("Hash Table Content:\n\n");
				printf("bucket count = 0x%lX\n",(unsigned long)hash->bucketn);
				printf("chain count = 0x%lX\n\nbuckets:\n\n",(unsigned long)hash->chainn);
				
				for(int i = 0; i < hash->bucketn;i++)
				{
					printf("%d: 0x%lX\n", i, (unsigned long)hash->buckets[i]);
				}
				
				printf("\n\nchains:\n\n");
				
				for(int i = 0; i < hash->chainn;i++)
				{
					printf("%d: 0x%lX\n", i, (unsigned long)hash->chains[i]);
				}
				
				printf("\n\n\n");
			}
			
			break;
		}
		case 0x6://SHT_DYNAMIC - Dynamic Linking Information
		{
			sectionHeader->content = MemoryAllocate(sizeof(struct DynamicLinkingTable));
			((struct DynamicLinkingTable*)sectionHeader->content)->dynlinks = CreatePointerList();
			void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
				
			
			for(int i = 0; i < sectionHeader->sectionFileSize;)
			{	
				
				//need to add a check to see if we are reading outside of the files char array
				
				struct DLTEntry* newDynamicLink = MemoryAllocate(sizeof(struct DLTEntry));
				newDynamicLink->dl_tag = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				newDynamicLink->dl_val_or_ptr = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				
				
 				AddPointer(((struct DynamicLinkingTable*)sectionHeader->content)->dynlinks,newDynamicLink);
			}
			
			if(printHeader)
			{
				printf("Dynamic Links Table Content:\n\n");
				struct PointerList* dynamicLinks = ((struct DynamicLinkingTable*)sectionHeader->content)->dynlinks;
				for(int i = 0; i < dynamicLinks->count;i++)
				{
					struct DLTEntry* currentDynLink = (struct DLTEntry*)dynamicLinks->items[i];
					printf("Dynamic Link Tag = 0x%llX\n",(unsigned long long)currentDynLink->dl_tag);
					printf("Dynamic Link Value/Pointer = 0x%llX\n\n", (unsigned long long)currentDynLink->dl_val_or_ptr);
				}
				printf("\n");
			}
			
			break;
		}
		case 0x7://SHT_NOTE - notes
		{
			
			sectionHeader->content = MemoryAllocate(sizeof(struct NoteTable));
			((struct NoteTable*)sectionHeader->content)->notes = CreatePointerList();
			void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
			for(int i = 0; i < sectionHeader->sectionFileSize;)
			{	
				//need to add a check to see if we are reading outside of the files char array
				
				struct NoteTableEntry* newNote = MemoryAllocate(sizeof(struct NoteTableEntry));
				newNote->nameSize = (uint32_t)*((uint32_t*)( bytePointer + i));
				i+=4;
				
				if(newNote->nameSize == 0)
				{
					MemoryFree(newNote,sizeof(struct NoteTableEntry));
					break;
				}
				
				newNote->contentSize = (uint32_t)*((uint32_t*)( bytePointer + i));
				i+=4;
				
				newNote->contentType = (uint32_t)*((uint32_t*)( bytePointer + i));
				i+=4;
				newNote->name = MemoryAllocate(newNote->nameSize);
				
				//namesize includes the zero byte
				MoveBytes((uint64_t)(bytePointer + i),(uint64_t)newNote->name, newNote->nameSize);
				
				
				
				i+= newNote->nameSize;
				
				if(((uint64_t)(bytePointer+i)) % 4 != 0)
				{
					i+= 4 - (((uint64_t)(bytePointer+i)) % 4);	//make sure content starts on 4 byte alignment
				}
				
				i+= (newNote->contentSize);
				
				if(((uint64_t)(bytePointer+i)) % 4 != 0)
				{
					i+= 4 - (((uint64_t)(bytePointer+i)) % 4);  //make sure next entry starts on 4 byte alignment
				}
				
				
 				AddPointer(((struct NoteTable*)sectionHeader->content)->notes,newNote);
			}
			
			if(printHeader)
			{
				printf("Note Table Content:\n\n");
				struct PointerList* noteList = ((struct NoteTable*)sectionHeader->content)->notes;
				for(int i = 0; i < noteList->count;i++)
				{
					struct NoteTableEntry* currentNote = (struct NoteTableEntry*)noteList->items[i];
					printf("Note Name Size = 0x%lX\n",(unsigned long)currentNote->nameSize);
					printf("Note Content Size = 0x%lX\n",(unsigned long)currentNote->contentSize);
					printf("Note Content Type = 0x%lX\n",(unsigned long)currentNote->contentType);
					printf("Name = %s\n\n",currentNote->name);
				}
				printf("\n");
			}
			
			break;
		}
		case 0x8://SHT_NOBITS - Program Space With no Data(bss)
		{
			break;
		}
		case 0x9://SHT_REL - Relocation Entries, no Addends
		{
			sectionHeader->content = MemoryAllocate(sizeof(struct RelocationTable));
			((struct RelocationTable*)sectionHeader->content)->relocations = CreatePointerList();
			void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
				
			
			for(int i = 0; i < sectionHeader->sectionFileSize;)
			{	
				
				//need to add a check to see if we are reading outside of the files char array
				
				struct RTEntry* newRelocation = MemoryAllocate(sizeof(struct RTEntry));
				newRelocation->relocationOffset = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				newRelocation->relocationInfo = (uint64_t)*((uint64_t*)( bytePointer + i));
				i+=8;
				
				
 				AddPointer(((struct RelocationTable*)sectionHeader->content)->relocations,newRelocation);
			}
			
			if(printHeader)
			{
				printf("Relocation Table Content:\n\n");
				struct PointerList* relocationList = ((struct RelocationTable*)sectionHeader->content)->relocations;
				for(int i = 0; i < relocationList->count;i++)
				{
					struct RTEntry* currentRelocation = (struct RTEntry*)relocationList->items[i];
					printf("Relocation Offset = 0x%llX\n",(unsigned long long)currentRelocation->relocationOffset);
					printf("Relocation Info = 0x%llX => type = 0x%llX, symbol table index = 0x%llX\n\n", (unsigned long long)currentRelocation->relocationInfo, (unsigned long long)(currentRelocation->relocationInfo & 0xFFFFFFFF), (unsigned long long)(currentRelocation->relocationInfo >> 0x20));
				}
				printf("\n");
			}
			
			break;
		}
		case 0xA://SHT_SHLIB - Reserved
		{
			break;
		}
		case 0xB://SHT_DYNSYM - Dynamic Linker Symbol Table
		{
			ReadSymbolSection(fileHeader,sectionHeader,file,printHeader);
			break;
		}
		case 0xE://SHT_INIT_ARRAY - Array Of Constructors
		{
			break;
		}
		case 0xF://SHT_FINI_ARRAY - Array Of Deconstructors
		{
			break;
		}
		case 0x10://SHT_PREINIT_ARRAY - Array Of Pre-Constructors
		{
			break;
		}
		case 0x11://SHT_GROUP - Section Group
		{
			break;
		}
		case 0x12://SHT_SYMTAB_SHNDX - Extended Section Indices
		{
			break;
		}
		case 0x13://SHT_NUM - Number of Defined Types
		{
			break;
		}
		case 0x60000000 ... 0xFFFFFFFF://SHT_LOOS - OS Specific
		{
			break;
		}
	}
}

void printSectionType(struct SectionHeader *sectionHeader)
{
	printf("Type: ");
	char* type;
	switch(sectionHeader->sectionType)
	{
		case 0x0:
		{
			type = SHT_NULL;
			break;
		}
		case 0x1:
		{
			type = SHT_PROGBITS;
			break;
		}
		case 0x2:
		{
			type = SHT_SYMTAB;
			break;
		}
		case 0x3:
		{
			type = SHT_STRTAB;
			break;
		}
		case 0x4:
		{
			type = SHT_RELA;
			break;
		}
		case 0x5:
		{
			type = SHT_HASH;
			break;
		}
		case 0x6:
		{
			type = SHT_DYNAMIC;
			break;
		}
		case 0x7:
		{
			type = SHT_NOTE;
			break;
		}
		case 0x8:
		{
			type = SHT_NOBITS;
			break;
		}
		case 0x9:
		{
			type = SHT_REL;
			break;
		}
		case 0xA:
		{
			type = SHT_SHLIB;
			break;
		}
		case 0xB:
		{
			type = SHT_DYNSYM;
			break;
		}
		case 0xE:
		{
			type = SHT_INIT_ARRAY;
			break;
		}
		case 0xF:
		{
			type = SHT_FINI_ARRAY;
			break;
		}
		case 0x10:
		{
			type = SHT_PREINIT_ARRAY;
			break;
		}
		case 0x11:
		{
			type = SHT_GROUP;
			break;
		}
		case 0x12:
		{
			type = SHT_SYMTAB_SHNDX;
			break;
		}
		case 0x13:
		{
			type = SHT_NUM;
			break;
		}
		case 0x60000000 ... 0xFFFFFFFF:
		{
			type = SHT_LOOS;
			break;
		}
		default:
		{
			type = "Unknown";
		}
	}
	printf("%s\n",type); 
}

void printSectionFlags(struct SectionHeader *sectionHeader)
{
	printf("Flags: \n");
	char* printString = "";
    if((sectionHeader->sectionFlags & 0x1) == 0x1)
    {
        printString = SHF_WRITE;
    }
    
    if((sectionHeader->sectionFlags & 0x2) == 0x2)
    {
        printString = SHF_ALLOC;
    }
    
    if((sectionHeader->sectionFlags & 0x4) == 0x4)
    {
        printString = SHF_EXECINSTR;
    }
    
    if((sectionHeader->sectionFlags & 0x10) == 0x10)
    {
        printString = SHF_MERGE;
    }
    
    if((sectionHeader->sectionFlags & 0x20) == 0x20)
    {
        printString = SHF_STRINGS;
    }
    
    if((sectionHeader->sectionFlags & 0x40) == 0x40)
    {
        printString = SHF_INFO_LINK;
    }
    
    if((sectionHeader->sectionFlags & 0x80) == 0x80)
    {
        printString = SHF_LINK_ORDER;
    }
    
    if((sectionHeader->sectionFlags & 0x100) == 0x100)
    {
        printString = SHF_OS_NONCONFORMING;
    }
    
    if((sectionHeader->sectionFlags & 0x200) == 0x200)
    {
        printString = SHF_GROUP;
    }
    
    if((sectionHeader->sectionFlags & 0x400) == 0x400)
    {
        printString = SHF_TLS;
    }
    
    if((sectionHeader->sectionFlags & 0x0FF00000) == 0x0FF00000)
    {
        printString = SHF_MASKOS;
    }
    
    if((sectionHeader->sectionFlags & 0xF0000000) == 0xF0000000)
    {
        printString = SHF_MASKPROC;
    }
    
    if((sectionHeader->sectionFlags & 0x4000000) == 0x4000000)
    {
        printString = SHF_ORDERED;
    }
    
    if((sectionHeader->sectionFlags & 0x8000000) == 0x8000000)
    {
        printString = SHF_EXCLUDE;
    }
    
    if(printString != "")
    {
        printf("\t-%s\n",printString);
    }
}

void printSectionHeader(struct SectionHeader *sectionHeader)
{
	printf("\n");
	printf("ELF Section Header: \n");
	printf("----------- \n\n");
	
	printf("Name Offset: 0x%llX\n",(unsigned long long)sectionHeader->sectionNameOffset);
	
	printSectionType(sectionHeader);
	
	printSectionFlags(sectionHeader);
	
	printf("Virtual Address: 0x%llX\n",(unsigned long long)sectionHeader->sectionVirtualAddress);
	
	printf("Offset In File: 0x%llX\n",(unsigned long long)sectionHeader->sectionOffset);
	
	printf("In File Size(bytes): 0x%llX\n",(unsigned long long)sectionHeader->sectionFileSize);
	
	printf("Associated Section Index: 0x%llX\n",(unsigned long long)sectionHeader->sectionLink);
	
	printf("Section Info: 0x%llX\n",(unsigned long long)sectionHeader->sectionInfo);
	
	printf("Required Alignment: 0x%llX\n",(unsigned long long)sectionHeader->sectionAddressAlignment);
	
	printf("Entry Size: 0x%llX\n",(unsigned long long)sectionHeader->sectionEntrySize);
	
	printf("\n");
}

void DestroySectionHeader(struct SectionHeader *sectionHeader)
{
	MemoryFree(sectionHeader, sizeof(struct SectionHeader));
}

void ReadSymbolSection(struct FileHeader *fileHeader, struct SectionHeader *sectionHeader, struct CharList *file, bool printHeader)
{
	sectionHeader->content = MemoryAllocate(sizeof(struct SymbolTable));
	((struct SymbolTable*)sectionHeader->content)->symbols = CreatePointerList();
	void* bytePointer = ((file->chars) + sectionHeader->sectionOffset);
			
				
			
	for(int i = 0; i < sectionHeader->sectionFileSize;)
	{	
		
		//need to add a check to see if we are reading outside of the files char array
		
		struct SymbolTableEntry* newSymbol = MemoryAllocate(sizeof(struct SymbolTableEntry));
		newSymbol->st_name = (uint32_t)*((uint32_t*)( bytePointer + i));
		i+=4;
		newSymbol->st_info = (uint8_t)*((uint8_t*)( bytePointer + i));
		i+=1;
		newSymbol->st_other = (uint8_t)*((uint8_t*)( bytePointer + i));
		i+=1;
		newSymbol->st_shndx = (uint16_t)*((uint16_t*)( bytePointer + i));
		i+=2;
		newSymbol->st_value = (uint64_t)*((uint64_t*)( bytePointer + i));
		i+=8;
		newSymbol->st_size = (uint64_t)*((uint64_t*)( bytePointer + i));
		i+=8;
		
		switch((newSymbol->st_info & 0xF))
		{
			case 0:
			{
				newSymbol->st_type = STT_NOTYPE;
				break;
			}
			case 1:
			{
				newSymbol->st_type = STT_OBJECT;
				break;
			}
			case 2:
			{
				newSymbol->st_type = STT_FUNC;
				break;
			}
			case 3:
			{
				newSymbol->st_type = STT_SECTION;
				break;
			}
			case 4:
			{
				newSymbol->st_type = STT_FILE;
				break;
			}
			case 10 ... 12:
			{
				newSymbol->st_type = STT_ENVSPECIFIC;
				break;
			}
			case 13 ... 15:
			{
				newSymbol->st_type = STT_PROCSPECIFIC;
				break;
			}
		}
		
		switch((newSymbol->st_info >> 4) & 0xF)
		{
			case 0:
			{
				newSymbol->st_binding = STB_LOCAL;
				break;
			}
			case 1:
			{
				newSymbol->st_binding = STB_GLOBAL;
				break;
			}
			case 2:
			{
				newSymbol->st_binding = STB_WEAK;
				break;
			}
			case 10 ... 12:
			{
				newSymbol->st_binding = STB_ENVSPECIFIC;
				break;
			}
			case 13 ... 15:
			{
				newSymbol->st_binding = STB_PROCSPECIFIC;
				break;
			}
		}
		
		
		AddPointer(((struct SymbolTable*)sectionHeader->content)->symbols,newSymbol);
	}
	
	if(printHeader)
	{
		printf("Symbol Table Content:\n\n");
		struct PointerList* symbolList = ((struct SymbolTable*)sectionHeader->content)->symbols;
		for(int i = 0; i < symbolList->count;i++)
		{
			struct SymbolTableEntry* currentSymbol = (struct SymbolTableEntry*)symbolList->items[i];
			printf("Symbol Name Index = 0x%lX\n",(unsigned long)currentSymbol->st_name);
			printf("Symbol Info = 0x%X => Binding = %s, Type = %s\n",(unsigned char)currentSymbol->st_info, currentSymbol->st_binding, currentSymbol->st_type);
			printf("Symbol Other = 0x%X\n",(unsigned char)currentSymbol->st_other);
			printf("Symbol Section Index = 0x%X\n",(unsigned short)currentSymbol->st_shndx);
			printf("Symbol Value = 0x%llX\n",(unsigned long long)currentSymbol->st_value);
			printf("Symbol Size = 0x%llX\n\n", (unsigned long long)currentSymbol->st_size);
		}
		printf("\n");
	}
}

