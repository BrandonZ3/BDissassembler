#pragma once
#include <stdint.h>

static  char* SHT_NULL =	        "Section Header Table Entry Unused";
static  char* SHT_PROGBITS =	    "Program Data";
static  char* SHT_SYMTAB =	        "Symbol Table";
static  char* SHT_STRTAB =	        "String Table";
static  char* SHT_RELA =	        "Relocation Entries With Addends";
static  char* SHT_HASH =	        "Symbol Hash Table";
static  char* SHT_DYNAMIC =	        "Dynamic Linking Information";
static  char* SHT_NOTE =	        "Notes";
static  char* SHT_NOBITS =	        "Program Space With No Data (bss)";
static  char* SHT_REL =	            "Relocation Entries, No Addends";
static  char* SHT_SHLIB =	        "Reserved";
static  char* SHT_DYNSYM =	        "Dynamic Linker Symbol Table";
static  char* SHT_INIT_ARRAY =	    "Array Of Constructors";
static  char* SHT_FINI_ARRAY =	    "Array Of Destructors";
static  char* SHT_PREINIT_ARRAY =   "Array Of Pre-Constructors";
static  char* SHT_GROUP =	        "Section Group";
static  char* SHT_SYMTAB_SHNDX =    "Extended Section Indices";
static  char* SHT_NUM =	            "Number Of Defined Types";
static  char* SHT_LOOS =            "Start OS-specific";

static char* SHF_WRITE =            "Writable";
static char* SHF_ALLOC =            "Occupies Memory During Execution";
static char* SHF_EXECINSTR =        "Executable";
static char* SHF_MERGE =            "Might Be Merged";
static char* SHF_STRINGS =          "Contains Null-Terminated Strings";
static char* SHF_INFO_LINK =        "'sh_info' Contains SHT Index";
static char* SHF_LINK_ORDER =       "Preserve Order After Combining";
static char* SHF_OS_NONCONFORMING = "Non-Standard OS Specific Handling Required";
static char* SHF_GROUP =            "Section Is Member Of A Group";
static char* SHF_TLS =              "Section Hold Thread-Local Data";
static char* SHF_MASKOS =           "OS-Specific";
static char* SHF_MASKPROC =         "Processor-Specific";
static char* SHF_ORDERED =          "Special Ordering Requirement (Solaris)";
static char* SHF_EXCLUDE =          "Section Is Excluded Unless Referenced Or Allocated (Solaris)";


static char* SHN_UNDEF = "Undefined"; 							// 0 
static char* SHN_PROCSPEICIF = "Processor-specific"; 			// 0xFF00 - 0xFF1F
static char* SHN_ENVSPECIFIC = "Environment-specific"; 			// 0xFF20 - 0xFF3F
static char* SHN_ABS = "Absolute"; 								// 0xFFF1
static char* SHN_COMMON = "Common"; 							// 0xFFF2


struct SectionHeader
{
	//declared in order exception where specified:
	uint32_t   	sectionNameOffset;
	uint32_t   	sectionType;
	uint64_t   	sectionFlags;	
	uint64_t   	sectionVirtualAddress;
	uint64_t   	sectionOffset;
	uint64_t   	sectionFileSize;
	uint32_t   	sectionLink;
	uint32_t   	sectionInfo;
	uint64_t   	sectionAddressAlignment;
	uint64_t   	sectionEntrySize;
	void*		content;
};

struct SectionHeader* ReadSectionHeader(struct CharList *file,uint64_t offset, struct FileHeader *fileHeader ,bool printHeader);

void ReadContent(struct FileHeader *fileHeader, struct SectionHeader *sectionHeader, struct CharList* file, bool printHeader);

void ReadSymbolSection(struct FileHeader *fileHeader, struct SectionHeader *sectionHeader, struct CharList *file, bool printHeader);

void printSectionType(struct SectionHeader *sectionHeader);

void printSectionFlags(struct SectionHeader *sectionHeader);

void printSectionHeader(struct SectionHeader *sectionHeaer);

void DestroySectionHeader(struct SectionHeader *sectionHeader);

struct StringTable
{
	struct PointerList* strings;
};

struct SymbolTable
{
	struct PointerList* symbols;
};

struct SymbolTableEntry // 64bit version & order
{
	uint32_t   	st_name;
    uint8_t   	st_info;
    uint8_t		st_other;
    uint16_t    st_shndx;
    uint64_t    st_value;	//dword(32bit) - qword
    uint64_t    st_size;	//dword(32bit) - qword
    char*		st_binding;
    char* 		st_type;
};


static char* STB_LOCAL = "Local";
static char* STB_GLOBAL = "Global";
static char* STB_WEAK = "Weak";
static char* STB_ENVSPECIFIC = "Environment-specific";
static char* STB_PROCSPECIFIC = "Processor-specific";

static char* STT_NOTYPE = "No Type";
static char* STT_OBJECT = "Object";
static char* STT_FUNC = "Function Entry";
static char* STT_SECTION = "Section";
static char* STT_FILE = "Source File";
static char* STT_ENVSPECIFIC = "Environment-specific";
static char* STT_PROCSPECIFIC = "Processor-specific";



struct NoteTable
{
	struct PointerList* notes;
};

struct NoteTableEntry
{
	uint32_t	nameSize;
	uint32_t	contentSize;
	uint32_t	contentType;
	char* 		name;
};

struct RelocationTable
{
	struct PointerList* relocations;
};

struct RTEntry
{
	uint64_t 	relocationOffset; 
	uint64_t	relocationInfo;
};

struct RelocationWithAddendsTable
{
	struct PointerList* relocations;
};

struct RATEntry
{
	uint64_t 	relocationOffset; 
	uint64_t	relocationInfo;
	uint64_t	relocationAddEnd;
};

struct DynamicLinkingTable
{
	struct PointerList* dynlinks;
};

struct DLTEntry
{
	uint64_t 	dl_tag;
	uint64_t	dl_val_or_ptr;
};

struct HashTable
{
	uint32_t bucketn;
	uint32_t chainn;
	uint32_t* buckets;
	uint32_t* chains;
};




/*typedef struct {
        uint32_t  	st_name;
        uint32_t  	st_value;
        uint32_t  	st_size;
        uint8_t   	st_info;
        uint8_t   	st_other;
        uint16_t 	st_shndx;
} Elf32_Sym;*/

