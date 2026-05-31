#pragma once
#include <stdint.h>
#include <stdbool.h>

static uint64_t totalBytesAllocated = 0;
static uint64_t totalBytesFreed = 0;

void MoveBytes(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount);
void MoveBytesForward(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount);
void MoveBytesReverse(uint64_t sourcePosition, uint64_t destinationPosition, uint64_t totalByteCount);

void* MemoryAllocate(uint64_t bytes);
void* MemoryReallocate(void* ptr, uint64_t oldSize, uint64_t newSize);
void MemoryFree(void* ptr, uint64_t currentSize);

uint64_t GetAllocatedMemoryTotal();
uint64_t GetFreedMemoryTotal();
