#pragma once
#include "MemoryManipulation.h"
#include <stdint.h>
#include <stdbool.h>

struct List
{
    void* items;
    uint64_t count;
    uint64_t size;
    uint64_t variableSize;
};

struct List* CreateList(uint64_t variableSize);

bool AddListItem(struct List *list, void* data);        // this creates a copy of what you supply
bool RemoveListItem(struct List *list, uint64_t index);
void GetListItemValue(void* destinationOfData, uint64_t index);       // this creates a copy for you
void DestroyList(struct List *list);
