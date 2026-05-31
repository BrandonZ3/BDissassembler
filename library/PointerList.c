#pragma once
#include <stdlib.h>
#include "PointerList.h"
#include "MemoryManipulation.h"

struct PointerList* CreatePointerList()
{
    struct PointerList* pointerList = MemoryAllocate(sizeof(struct PointerList));
    pointerList->count = 0;
    pointerList->size = (sizeof(void*) * 20);
    pointerList->items = MemoryAllocate(pointerList->size);
    return pointerList;
}

bool AddPointer(struct PointerList *pointerList, void *ItemAddress)
{
    if(((pointerList->count + 1)*sizeof(void*) >= pointerList->size))
    {
        pointerList->items = MemoryReallocate(pointerList->items, pointerList->size, pointerList->size * 2);
        pointerList->size *= 2; 
    }
    
    if(((pointerList->count + 1)*sizeof(void*) < pointerList->size))
    {
        pointerList->items[pointerList->count] = ItemAddress;
        pointerList->count++;
        return true;
    }
    return false;
}

bool RemovePointer(struct PointerList *list, uint64_t index)
{
    if(index < list->count)
    {
        // 0         1
        // listitem1 listitem2
        uint64_t bytesToMove = (list->count - (index+1)) * (sizeof(void*));
        
        uint64_t startPosition = ((uint64_t)list->items) + ((index + 1) * (sizeof(void*)));
        
        uint64_t endPosition = ((uint64_t)list->items) + (index * (sizeof(void*)));
        
        MoveBytes((uint64_t)startPosition, (uint64_t)endPosition, bytesToMove);
        
        list->count -=1;
        return true;
    }
    return false;
}

void DestroyPointerList(struct PointerList *pointerList)
{
    MemoryFree(pointerList->items,pointerList->size);
    MemoryFree(pointerList,sizeof(struct PointerList));
}
