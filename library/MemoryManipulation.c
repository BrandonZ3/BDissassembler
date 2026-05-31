#pragma once
#include "MemoryManipulation.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>



void MoveBytes(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount)
{

	if(destinationPosition < sourcePosition)
	{
		MoveBytesForward(sourcePosition,destinationPosition,totalByteCount);
	}
	else
	{
		MoveBytesReverse(sourcePosition,destinationPosition,totalByteCount);
	}
	
}


void MoveBytesForward(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount)
{
	while(totalByteCount != 0)
	{
		if(totalByteCount % 8 == 0)
		{
//             printf("Forward 8 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint64_t*)destinationPosition = *(uint64_t*)sourcePosition;
			sourcePosition += 8;
			destinationPosition += 8;
			totalByteCount -= 8;
		}
		else if (totalByteCount % 4 == 0)
		{
//             printf("Forward 4 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint32_t*)destinationPosition = *(uint32_t*)sourcePosition;
			sourcePosition += 4;
			destinationPosition += 4;
			totalByteCount -= 4;
		}
		else if (totalByteCount % 2 == 0)
		{
//             printf("Forward 2 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint16_t*)destinationPosition = *(uint16_t*)sourcePosition;
			sourcePosition += 2;
			destinationPosition += 2;
			totalByteCount -= 2;
		}
		else if (totalByteCount % 1 == 0)
		{
//             printf("Forward 1 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint8_t*)destinationPosition = *(uint8_t*)sourcePosition;
			sourcePosition += 1;
			destinationPosition += 1;
			totalByteCount -= 1;
		}
	}

}


void MoveBytesReverse(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount)
{
	
	sourcePosition += totalByteCount;
	destinationPosition += totalByteCount;
	while(totalByteCount != 0)
	{
		if(totalByteCount % 8 == 0)
		{
            
			sourcePosition -= 8;
			destinationPosition -= 8;
//             printf("Reverse 8 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint64_t*)destinationPosition = *(uint64_t*)sourcePosition;
			totalByteCount -= 8;
		}
		else if (totalByteCount % 4 == 0)
		{
			sourcePosition -= 4;
			destinationPosition -= 4;
//             printf("Reverse 4 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint32_t*)destinationPosition = *(uint32_t*)sourcePosition;
			totalByteCount -= 4;
		}
		else if (totalByteCount % 2 == 0)
		{
			sourcePosition -= 2;
			destinationPosition -= 2;
//             printf("Reverse 2 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint16_t*)destinationPosition = *(uint16_t*)sourcePosition;
			totalByteCount -= 2;
		}
		else if (totalByteCount % 1 == 0)
		{
			sourcePosition -= 1;
			destinationPosition -= 1;
//             printf("Reverse 1 From: 0x%llX To: 0x%llX\n", sourcePosition, destinationPosition);
			*(uint8_t*)destinationPosition = *(uint8_t*)sourcePosition;
			totalByteCount -= 1;
		}
	}

}

void* MemoryAllocate(uint64_t bytes)
{
	void* result;
	
	result = malloc(bytes);
	
	if(result != NULL)
		totalBytesAllocated += bytes;
	
	return result;
}

void* MemoryReallocate(void* ptr, uint64_t oldSize, uint64_t newSize)
{
	void* result;
	
	result = realloc(ptr,newSize);
	
	if(result != NULL)
	{
		totalBytesAllocated -= oldSize;
		totalBytesAllocated += newSize;
	}
	
	return result;
}

void MemoryFree(void* ptr, uint64_t currentSize)
{
	free(ptr);
	
	totalBytesFreed += currentSize;
}

uint64_t GetAllocatedMemoryTotal()
{
	return totalBytesAllocated;
}

uint64_t GetFreedMemoryTotal()
{
	return totalBytesFreed;
}
