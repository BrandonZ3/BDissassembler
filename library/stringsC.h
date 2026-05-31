#pragma once
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include "MemoryManipulation.h"

uint64_t strlen(char *string);
char* strconcat(char *string1, char *string2); // Return Value Must Be Free'd Eventually
bool strcontains(char *string, char *content);
char* substring(char *string, uint64_t start, uint64_t length); // Return Value Must Be Free'd Eventually
bool strequal(char *string1, char *string2);
int64_t strindexof(char *string, char *content, uint64_t iteration);
int64_t strcountof(char *string, char *content);
char* strreplace(char *string, char *content, char *replacementContent);
char* strinsert(char *string, char *content, uint64_t index);
char* uintToString(uint64_t value);
char* uintToHex(uint64_t value);
uint64_t stringToUint(char* string);
void strfree(char* string);
char* strclone(char* string);
void strfrass(char** strref, char* string);
