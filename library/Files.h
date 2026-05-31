#pragma once
#include <stdbool.h>
#include <stdint.h>

struct CharList
{
	unsigned long size;
	unsigned long count;
	unsigned char* chars;
};


struct CharList* ReadFile(char* fileName);

struct CharList* CreateCharList();

bool AddChar(struct CharList *list,uint8_t byteData);
bool RemoveChar(struct CharList *list,uint64_t index);

void DestroyCharList(struct CharList *list);
