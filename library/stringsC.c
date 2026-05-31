#pragma once
#include "stringsC.h"

uint64_t strlen(char *string)
{
	uint64_t i = 0;
	for(;string[i] != 0x0;i++){}
	
	return i; //this value is not including the null termination character
}

char* strconcat(char *string1, char *string2)
{
	uint64_t string1Length = strlen(string1);
	uint64_t string2Length = strlen(string2);
	
	uint64_t totalLength = string1Length + string2Length + 1;
	
	char *finalString = MemoryAllocate(totalLength);
	
	MoveBytes((uint64_t)string1, (uint64_t)finalString, string1Length);
	MoveBytes((uint64_t)string2, (uint64_t)(finalString + string1Length), string2Length+1);
	
	return finalString;
}

bool strcontains(char *string, char *content)
{
	uint64_t stringLength = strlen(string);
	uint64_t contentLength = strlen(content);
	
	bool found = false;
	
	uint64_t x = 0;
	
	for(uint64_t i = 0; i < stringLength; i++)
	{
		if(string[i] == content[x])
		{
			x++;
			if(x == contentLength)
				return true;
		}
		else
		{
			if(x > 0)
				i--;
			x = 0;
		}
	}
	return false;
}

int64_t strindexof(char *string, char *content, uint64_t iteration)
{
	int64_t index = -1;
	uint64_t stringLength = strlen(string);
	uint64_t contentLength = strlen(content);
	
	bool found = false;
	
	uint64_t x = 0;
	
	if(iteration > 0)
	{
		for(uint64_t i = 0; i < stringLength; i++)
		{
			if(string[i] == content[x])
			{
				x++;
				if(x == contentLength)
				{
					if(iteration > 1)
					{
						x = 0;
					}
					iteration--;
					if(iteration == 0)
					{
						index = i - (contentLength - 1);
						return index;
					}
				}
			}
			else
			{
				if(x > 0)
					i--;
				x = 0;
			}
		}
	}
	return index;
}

int64_t strcountof(char *string, char *content)
{
	int64_t count = 0;
	uint64_t stringLength = strlen(string);
	uint64_t contentLength = strlen(content);
	
	bool found = false;
	
	uint64_t x = 0;
	
	for(uint64_t i = 0; i < stringLength; i++)
	{
		if(string[i] == content[x])
		{
			x++;
			if(x == contentLength)
			{
				count++;
				x = 0;
			}
		}
		else
		{
			if(x > 0)
				i--;
			x = 0;
		}
	}
	
	return count;
}

char* substring(char *string, uint64_t startIndex, uint64_t length)
{
	char *newString = MemoryAllocate(length+1);
	newString[length] = 0; 
	MoveBytes((uint64_t)(string + startIndex), (uint64_t)newString, length);
	return newString;
}

bool strequal(char *string1, char *string2)
{
	uint64_t len1 = strlen(string1);
	uint64_t len2 = strlen(string2);
	
	if(len1 == len2)
	{
		for(uint64_t i = 0; i < len1; i++)
		{
			if(string1[i] != string2[i])
			{
				return false;
			}
		}
	}
	else
	{
		return false;
	}
	
	return true;
}

char* strreplace(char *string, char *content, char *replacementContent)
{
	uint64_t 	stringLength = strlen(string);
	uint64_t	contentLength = strlen(content);
	uint64_t 	repLength = strlen(replacementContent);
	
	uint64_t count = strcountof(string,content);
	
	uint64_t newLength = (stringLength - (contentLength*count)) + (repLength*count);
	
	char *out = MemoryAllocate(newLength+1);
	
	uint64_t stringPosition = (uint64_t)string;
	uint64_t outPosition = (uint64_t)out;
	out[newLength] = 0;
	
	for(int i = 0; i < count; i++)
	{
		uint64_t positionOfContent = strindexof((char*)stringPosition, content, 1);
		MoveBytes((uint64_t)(stringPosition), (uint64_t)(outPosition), positionOfContent);
		stringPosition += positionOfContent + contentLength;
		outPosition += positionOfContent;
		
		MoveBytes((uint64_t)(replacementContent), (uint64_t)(outPosition), repLength);
		outPosition += repLength;
	}
	
	MoveBytes((uint64_t)(stringPosition), (uint64_t)(outPosition), strlen((char*)stringPosition));
	
	return out;
}

char* strinsert(char *string, char *content, uint64_t index)
{
	uint64_t	stringLength = strlen(string);
	uint64_t 	contentLength = strlen(content);
	
	uint64_t 	newLength = contentLength + stringLength;
	
	char* out = MemoryAllocate(newLength+1);
		
	MoveBytes((uint64_t)string, (uint64_t)out, index);
	MoveBytes((uint64_t)content, (uint64_t)(out + index), contentLength);
	MoveBytes((uint64_t)(string + index), (uint64_t)(out + index + contentLength), (stringLength-index)+1);
	
	return out;
}

char* uintToString(uint64_t value)
{
	char *out;
	char values[100];
	
	for(int i = 0; i < 100; i++)
	{
		values[i] = 0;
	}
	
	int i = 0;
	
    if(value != 0)
    {
        while(value != 0)
        {
            uint8_t mod = value % 10;
            values[i] = mod + 0x30;
            value /= 10;
            i++;
        }
        
        out = MemoryAllocate(i+1);
        out[i]=0;
        
        //i should be the count now
        for(int x = (i - 1); x > -1 ; x--)
        {
            out[(i-1) - x] = values[x];
        }
    }
    else
    {
        out = MemoryAllocate(2);
        out[0] = 0x30;
        out[1] = 0x0;
    }
    
	return out;
}

char* uintToHex(uint64_t value)
{
	char *out;
	char values[100];
	
	for(int i = 0; i < 100; i++)
	{
		values[i] = 0;
	}
	
	int i = 0;
    
	if(value != 0)
    {
        while(value != 0)
        {
            uint8_t val = (value & 0xF);
            if(val > 0x9)
            {
                values[i] = (val - 10) + 0x41;
            }
            else
            {
                values[i] = val + 0x30;
            }
            value >>= 4;
            i++;
        }
        
        out = MemoryAllocate(i+1);
        out[i]=0;
        
        //i should be the count now
        for(int x = (i - 1); x > -1 ; x--)
        {
            out[(i-1) - x] = values[x];
        }
    }
    else
    {
        out = MemoryAllocate(2);
        out[0] = 0x30;
        out[1] = 0x0;
    }
    
    
	return out;
}

uint64_t stringToUint(char* string)
{
    char *item = strclone(string);
    uint64_t output = 0;
    bool badItem = false;
    bool hexItem = false;
    
    if(strcontains(item, "0x"))
    {
        strfrass(&item, substring(item, 2, strlen(item) - 2));
        hexItem = true;
    }
    
    for(int i = 0; i < strlen(item); i++)
    {
        
        if((item[i] >= 0x41 && item[i] <= 0x46) || (item[i] >= 0x61 && item[i] < 0x66))
        {
            hexItem = true;
        }
        else if(item[i] >= 0x30 && item[i] <= 0x39)
        {
            
        }
        else
        {
            badItem = true;
        }
    }
    
    if(!badItem)
    {
        if(hexItem)
        {
            for(int i = 0; i < strlen(item); i++)
            {
                char currentByte;
                
                if((item[i] >= 0x61 && item[i] < 0x66))
                {
                    currentByte = (item[i] - 0x61) + 0xA;
                }
                else if((item[i] >= 0x41 && item[i] <= 0x46))
                {
                    currentByte = (item[i] - 0x41) + 0xA;
                }
                else
                {
                    currentByte = item[i] - 0x30;
                }
                
                output |= currentByte;
                
                if(i < strlen(item) - 1)
                    output <<= 4;
            }
        }
        else
        {
            for(int i = 0; i < strlen(item); i++)
            {
                char currentByte = item[i] - 0x30;
                
                output += currentByte;
                
                if(i < strlen(item) - 1)
                    output *= 10;
            }
        }
        
    }
    else
    {
        output = 0;
    }
    
    strfree(item);
    
    return output;
}

void strfree(char* string)
{
	MemoryFree(string, strlen(string)+1);
}

char* strclone(char* string)
{
    char *out = NULL;
	uint64_t stringLength = strlen(string);
    
    out = MemoryAllocate(stringLength + 1);
	
	MoveBytes((uint64_t)string, (uint64_t)out, stringLength+1);
	
	return out;
}

void strfrass(char** strref, char* string)
{
	strfree(strref[0]);
	strref[0] = string;
}
