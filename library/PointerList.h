#pragma once
#include <stdbool.h>
#include <stdint.h>

struct PointerList
{
	uint64_t size;
	uint64_t count;
	void** items;
};

struct PointerList* CreatePointerList();

bool AddPointer(struct PointerList *pointerList, void *ItemAddress);

bool RemovePointer(struct PointerList *list, uint64_t index);

void DestroyPointerList(struct PointerList *pointerList);
