#pragma once
#include "TypeManipulation.h"

uint64_t CreateLong(uint64_t offset,unsigned char byteCount, unsigned char arr[])
{
	uint64_t out = 0;
	
	for(int i = 0;i != byteCount;i++)
	{
		out |= (arr[offset+(byteCount-1)-i] & 0xFF);
		if(i+1 < byteCount)
		{
			out <<= 8;
		}
	}
	
	return out;
}
