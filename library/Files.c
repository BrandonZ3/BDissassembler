#pragma once
#include "Files.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "MemoryManipulation.h"
#include <stdint.h>

struct CharList* ReadFile(char* fileName)
{
	FILE* ptr = NULL;
	struct CharList *file = CreateCharList();
	
	ptr = fopen(fileName,"rb");
	if(NULL != ptr)
	{
		char buffer[4000];
		int cnt = 0;
		do
		{
			cnt = fread(buffer,1,4000,ptr);
			for(int i =0; i< cnt;i++)
			{
				AddChar(file,buffer[i]);
			}
		}
		while(!feof(ptr));
		fclose(ptr);
	}
	else
	{
		DestroyCharList(file);
	}
	return file;
}

struct CharList* CreateCharList()
{
	struct CharList *myCharList = MemoryAllocate(sizeof(struct CharList));
	
	myCharList->size = 0x40;
	myCharList->count = 0;
	myCharList->chars = (char*)MemoryAllocate(myCharList->size);
	
	return myCharList;
}

bool AddChar(struct CharList *list,uint8_t byteData)
{
	if(list->count >= list->size)
	{
		void* temp = MemoryReallocate((void*)list->chars,list->size,(list->size * 2));
		if(temp != NULL)
		{
			list->chars = (char*)temp;
			list->size *= 2;
		}
		 
	}
	
	if(list->count < list->size)
	{
		list->chars[list->count] = byteData;
		list->count++;
		return true;
	}
	return false;
}

bool RemoveChar(struct CharList *list,uint64_t index)
{
    
	if(index > -1 && index < list->count)
    {
        
        uint64_t bytesToMove = list->count - (index+1);
        
        uint64_t startPosition = ((uint64_t)list->chars) + ((index + 1) * sizeof(uint8_t)); // index
        
        uint64_t endPosition = ((uint64_t)list->chars) + (index * sizeof(uint8_t)); // (index - 1)
        
        MoveBytes((uint64_t)startPosition,(uint64_t)endPosition,bytesToMove);
        
        list->count--;
        return true;
    }
    return false;
}

void DestroyCharList(struct CharList *list)
{
	MemoryFree((void*)list->chars, list->size);
	MemoryFree(list,sizeof(struct CharList));
}
