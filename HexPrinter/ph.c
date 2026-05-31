#pragma once
#include "../library/Files.h"
#include "../library/MemoryManipulation.h"
#include "../library/stringsC.h"
#include <stdio.h>
#include <stdbool.h>

#define DEBUG 0

int main(int argc, char** argv)
{
    struct CharList *file;
    if(argc > 3)
    {
        file = ReadFile(argv[1]);
        
        
        
        uint64_t startOffset = stringToUint(argv[2]);
        uint64_t count = stringToUint(argv[3]);
        
        printf("file: %s \noffset: %ld \ncount: %ld\n\ndata: \n", argv[1], startOffset, count);
        
        for(int i = 0; i < count; i++)
        {
            char *val = uintToHex(*((unsigned char*)(file->chars + (i + startOffset))));
            
            if(strlen(val) == 1)
            {
                strfrass(&val, strconcat("0",val));
            }
            
            printf("%s ", val);
            
            strfree(val);
        }
        printf("\n");
        
        DestroyCharList(file);
        
#if DEBUG == 1
        
        printf("Allocated: %lX\n", GetAllocatedMemoryTotal());
        printf("Freed: %lX\n", GetFreedMemoryTotal());
        
#endif
        
    }
    return 0;
}
