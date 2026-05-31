#pragma once
#include "List.h"

struct List* CreateList(uint64_t variableSize)
{
    struct List *newList = MemoryAllocate(sizeof(struct List));
    newList->count = 0;
    newList->size = variableSize * 40;
    newList->variableSize = variableSize;
    newList->items = MemoryAllocate(newList->size);
    
    return newList;
}

bool AddListItem(struct List *list, void* data)        // this creates a copy of what you supply
{
    if((list->count * list->variableSize) == list->size)
    {
        list->items = MemoryRealloc(list->items, list->size, list->size * 2);
        
        if(list->items == NULL)
        {
            return false;
        }
    }
    
    MoveBytes((uint64_t)(data),(uint64_t)(list->items + (list->count * list->variableSize)),list->variableSize);
    
    list->count++;
    return true;
}

bool RemoveListItem(struct List *list, uint64_t index)
{
    if(index > -1 && index < list->count)
    {
        // 0         1
        // listitem1 listitem2
        
        uint64_t bytesToMove = (list->count - (index+1)) * list->variableSize;
        
        uint64_t startPosition = ((uint64_t)list->items) + ((index + 1) * list->variableSize);
        
        uint64_t endPosition = ((uint64_t)list->items) + (index * list->variableSize);
        
        MoveBytes((uint64_t)startPosition, (uint64_t)endPosition, bytesToMove);
        
        list->count--;
        return true;
    }
    return false;
}

void GetListItemValue(void* destinationOfData, uint64_t index)       // this creates a copy for you
{
    if(index > -1 && index < list->count)
    {
        uint64_t copyFromPosition = ((uint64_t)list->items) + (index * list->variableSize);
        
        MoveBytes((uint64_t)copyFromPosition, (uint64_t)destinationOfData, list->variableSize);
    }
}

void DestroyList(struct List *list)
{
    MemoryFree(list->items, newList->size);
    MemoryFree(list, sizeof(struct List));
}
