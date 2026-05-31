#pragma once
#include "CertificateTable.h"

struct CertificateTable* ReadCertificateTable(struct CharList *file, struct PointerList *sections, uint64_t offset, uint64_t size, bool printTable)
{
    struct CertificateTable *newCertificateTable = MemoryAllocate(sizeof(struct CertificateTable));
    char *header = file->chars;
    
    uint64_t finalOffset = offset + size;
    
    newCertificateTable->certificates = CreatePointerList();
    
    for(; offset < finalOffset;)
    {
        struct CertificateEntry *newEntry = MemoryAllocate(sizeof(struct CertificateEntry));
        
        
        newEntry->dwLength = *(uint32_t*)(header+offset);
        offset+=4;
        newEntry->wRevision = *(uint16_t*)(header+offset);
        offset+=2;
        newEntry->wCertificateType = *(uint16_t*)(header+offset);
        offset+=2;
        
        newEntry->certificateDataRawPosition = offset;
         
        offset += (newEntry->dwLength - (8));
         
        offset += (offset % 8);
         
        AddPointer(newCertificateTable->certificates, newEntry);
     }
    
    if(printTable)
    {
        printf("Certificate Table:\n");
        printf("-----------------\n\n");
        
        for(int i = 0; i < newCertificateTable->certificates->count;i++)
        {
            struct CertificateEntry *currentEntry = (struct CertificateEntry*)newCertificateTable->certificates->items[i];
            
            printf("Certificate %d:\n",i+1);
            printf("Length: %lX\n", (unsigned long)currentEntry->dwLength);
            printf("Revision: %X\n",currentEntry->wRevision);
            printf("Type: %X\n",currentEntry->wCertificateType);
            printf("File Data Offset: %llX\n\n", (unsigned long long)currentEntry->certificateDataRawPosition);
        }
        printf("\n");
    }
    
    return newCertificateTable;
}

void DestroyCertificateTable(struct CertificateTable *certificateTable)
{
    for(int i = 0; i < certificateTable->certificates->count; i++)
    {
        struct CertificateEntry *currentEntry = (struct CertificateEntry*)certificateTable->certificates->items[i];
        
        MemoryFree(currentEntry, sizeof(struct CertificateEntry));
    }
    DestroyPointerList(certificateTable->certificates);
    MemoryFree(certificateTable, sizeof(struct CertificateTable));
}
