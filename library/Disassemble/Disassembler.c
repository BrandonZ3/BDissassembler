#pragma once
#include "Disassembler.h"

#define AddFunctions 1
#define ShowOpcodeBytes 1
#define ShowOperationEncoding 1
#define ShowLocation 1

static uint16_t disassemblerArraySize = 257;

struct Disassembler* CreateDisassembler(uint16_t magic)
{
    struct CharList *tempCharListPointer = NULL;
    struct Disassembler *newDisassembler = MemoryAllocate(sizeof(struct Disassembler));
    
    newDisassembler->instructionList = MemoryAllocate(sizeof(void*) * disassemblerArraySize);
    newDisassembler->expectedPrefixes = CreatePointerList();//CreateCharList(); // most recent change, dont forget to change in destructor
    newDisassembler->toDisassemble = CreatePointerList();
    newDisassembler->disassembled = CreatePointerList();
    newDisassembler->functionSymbols = CreatePointerList();
    newDisassembler->functionsToAdd = CreatePointerList();
    newDisassembler->funcSymbolCount = 1;
    newDisassembler->registerEncodingTable = CreateRegisterEncodingTable();
    
    
    for(int i = 0; i < disassemblerArraySize; i++)
    {
        newDisassembler->instructionList[i] = CreatePointerList();
    }
    struct Instruction *newInstruction = NULL;
    
    // AAA Instructions
    /////////////////////////////////////////////////////////
    // 0x37
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x37], (newInstruction));

	AddChar(newInstruction->opcodes, 0x37);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAA);
	newInstruction->encodingType = 0;
    
    // AAD Instructions
    /////////////////////////////////////////////////////////
    // 0xD5 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD5);
	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAD);
	newInstruction->encodingType = 0;
    
    // 0xD5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAD);
	newInstruction->encodingType = 18;
    
    // AAM Instructions
    /////////////////////////////////////////////////////////
    // 0xD4 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD4);
	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAM);
	newInstruction->encodingType = 0;
    
    // 0xD4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAM);
	newInstruction->encodingType = 18;
    
    // AAS Instructions
    /////////////////////////////////////////////////////////
    // 0x3F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,AAS);
	newInstruction->encodingType = 0;
    
    // ADC Instructions
    /////////////////////////////////////////////////////////
    // 0x14
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x14], (newInstruction));

	AddChar(newInstruction->opcodes, 0x14);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 15;
    
    // 0x15
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x15], (newInstruction));

	AddChar(newInstruction->opcodes, 0x15);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 16;
    
    // 0x80 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 19;
    
    // 0x81 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 20;
    
    // 0x83 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 31;
    
    // 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 10;
    
    // 0x11
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x11], (newInstruction));

	AddChar(newInstruction->opcodes, 0x11);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 2;
    
    // 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 9;
    
    // 0x13
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x13], (newInstruction));

	AddChar(newInstruction->opcodes, 0x13);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADC);
	newInstruction->encodingType = 1;
    
    // ADD Instructions
    /////////////////////////////////////////////////////////
    // 0x04
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x04], (newInstruction));

	AddChar(newInstruction->opcodes, 0x04);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 15;
    
    // 0x05
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x05], (newInstruction));

	AddChar(newInstruction->opcodes, 0x05);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 16;
    
    // 0x80 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 19;
    
    // 0x81 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 20;
    
    // 0x83 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 31;
    
    // 0x00
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 10;
    
    // 0x01
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 2;
    
    // 0x02
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x02], (newInstruction));

	AddChar(newInstruction->opcodes, 0x02);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 9;
    
    // 0x03
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x03], (newInstruction));

	AddChar(newInstruction->opcodes, 0x03);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADD);
	newInstruction->encodingType = 1;
    
    // ADDPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x58
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x58], (newInstruction));

	AddChar(newInstruction->opcodes, 0x58);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDPD);
	newInstruction->encodingType = 55;
    
    // ADDPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x58
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x58], (newInstruction));

	AddChar(newInstruction->opcodes, 0x58);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDPS);
	newInstruction->encodingType = 55;
    
    // ADDSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x58
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x58], (newInstruction));

	AddChar(newInstruction->opcodes, 0x58);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDSD);
	newInstruction->encodingType = 57;
    
    // ADDSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x58
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x58], (newInstruction));

	AddChar(newInstruction->opcodes, 0x58);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDSS);
	newInstruction->encodingType = 60;
    
    // ADDSUBPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0xD0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDSUBPD);
	newInstruction->encodingType = 55;
    
    // ADDSUBPS Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0xD0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ADDSUBPS);
	newInstruction->encodingType = 55;
    
    // AND Instructions
    /////////////////////////////////////////////////////////
    // 0x24
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x24], (newInstruction));

	AddChar(newInstruction->opcodes, 0x24);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 15;
    
    // 0x25
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x25], (newInstruction));

	AddChar(newInstruction->opcodes, 0x25);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 16;
    
    // 0x80 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 19;
    
    // 0x81 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 20;
    
    // 0x83 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 31;
    
    // 0x20
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x20], (newInstruction));

	AddChar(newInstruction->opcodes, 0x20);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 10;
    
    // 0x21
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x21], (newInstruction));

	AddChar(newInstruction->opcodes, 0x21);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 2;
    
    // 0x22
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x22], (newInstruction));

	AddChar(newInstruction->opcodes, 0x22);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 9;
    
    // 0x23
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x23], (newInstruction));

	AddChar(newInstruction->opcodes, 0x23);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,AND);
	newInstruction->encodingType = 1;
    
    // ANDPD Instructions
    /////////////////////////////////////////////////////////
    // 0x62 0x0F 0x54
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x54], (newInstruction));

	AddChar(newInstruction->opcodes, 0x54);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ANDPD);
	newInstruction->encodingType = 55;
    
    // ANDPS Instructions
    /////////////////////////////////////////////////////////
    // 0x62 0x0F 0x54
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x54], (newInstruction));

	AddChar(newInstruction->opcodes, 0x54);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ANDPS);
	newInstruction->encodingType = 55;
    
    // ANDNPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x55
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x55], (newInstruction));

	AddChar(newInstruction->opcodes, 0x55);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ANDNPD);
	newInstruction->encodingType = 55;
    
    // ANDNPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x55
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x55], (newInstruction));

	AddChar(newInstruction->opcodes, 0x55);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ANDNPS);
	newInstruction->encodingType = 55;
    
    // ARPL Instructions
    /////////////////////////////////////////////////////////
    // 0x63
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x63], (newInstruction));

	AddChar(newInstruction->opcodes, 0x63);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,ARPL);
	newInstruction->encodingType = 2;
    
    //BOUND Instructions
    /////////////////////////////////////////////////////////
    // 0x62
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x62], (newInstruction));

	AddChar(newInstruction->opcodes, 0x62);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,BOUND);
	newInstruction->encodingType = 1;
    
    // BLENDPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x0D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BLENDPD);
	newInstruction->encodingType = 149;
    
    // BLENDPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x0C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BLENDPS);
	newInstruction->encodingType = 149;
    
    // BLENDVPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x15
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x15], (newInstruction));

	AddChar(newInstruction->opcodes, 0x15);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BLENDVPD);
	newInstruction->encodingType = 150;
    
    // BLENDVPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x14
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x14], (newInstruction));

	AddChar(newInstruction->opcodes, 0x14);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BLENDVPS);
	newInstruction->encodingType = 150;
    
    //BSF Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xBC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BSF);
	newInstruction->encodingType = 1;
    
    //BSR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xBD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BSR);
	newInstruction->encodingType = 1;
    
    // BSWAP Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xC8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BSWAP);
	newInstruction->encodingType = 13;
    
    // BT Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xA3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BT);
	newInstruction->encodingType = 2;
    
    // 0x0F 0xBA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BT);
	newInstruction->encodingType = 31;
    
    // BTC Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xBB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTC);
	newInstruction->encodingType = 2;
    
    // 0x0F 0xBA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTC);
	newInstruction->encodingType = 31;
    
    // BTR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xB3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTR);
	newInstruction->encodingType = 2;
    
    // 0x0F 0xBA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTR);
	newInstruction->encodingType = 31;
    
    // BTS Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xAB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTS);
	newInstruction->encodingType = 2;
    
    // 0x0F 0xBA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,BTS);
	newInstruction->encodingType = 31;
    
    // CALL Instructions
    /////////////////////////////////////////////////////////
    // 0xE8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CALL);
	newInstruction->encodingType = 38;
    
    // 0xFF /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CALL);
	newInstruction->encodingType = 33;
    
    // 0x9A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,CALL);
	newInstruction->encodingType = 39;
    
    // 0xFF /3          //FIX - 64bit does not work yet
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CALL);
	newInstruction->encodingType = 36;
    
    // CBW/CWDE/CDQE 
    /////////////////////////////////////////////////////////
    // 0x98
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x98], (newInstruction));

	AddChar(newInstruction->opcodes, 0x98);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
    AddPointer(newInstruction->inst,CBW);
    AddPointer(newInstruction->inst,CWDE);
    AddPointer(newInstruction->inst,CDQE);
	newInstruction->encodingType = 0;
    
    // CLC
    /////////////////////////////////////////////////////////
    // 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CLC);
	newInstruction->encodingType = 0;
    
    // CLD
    /////////////////////////////////////////////////////////
    // 0xFC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CLD);
	newInstruction->encodingType = 0;
    
    // CFLUSH Instructions         //FIX MOD may need to be placed in requirements since SFENCE has the same format except the MOD is different
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CFLUSH);
	newInstruction->encodingType = 45;
    
    // CLFLUSHOPT Instructions
    //////////////////////////////////////////////////////////
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CLFLUSHOPT);
	newInstruction->encodingType = 45;
    
    // CLI Instructions
    /////////////////////////////////////////////////////////
    // 0xFA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CLI);
	newInstruction->encodingType = 0;
    
    // CLTS Instructions
    /////////////////////////////////////////////////////////
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x06], (newInstruction));

	AddChar(newInstruction->opcodes, 0x06);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CLTS);
	newInstruction->encodingType = 0;
    
    // CMC Instructions
    //////////////////////////////////////////////////////////
    // 0xF5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMC);
	newInstruction->encodingType = 0;
    
    // CMOVcc
    /////////////////////////////////////////////////////////
    //0x0F 0x40
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x40], (newInstruction));

	AddChar(newInstruction->opcodes, 0x40);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVO);
	newInstruction->encodingType = 1;
    
    //0x0F 0x41
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x41], (newInstruction));

	AddChar(newInstruction->opcodes, 0x41);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVNO);
	newInstruction->encodingType = 1;
    
    //0x0F 0x42
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x42], (newInstruction));

	AddChar(newInstruction->opcodes, 0x42);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVB);
	newInstruction->encodingType = 1;
    
    
    //0x0F 0x43
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x43], (newInstruction));

	AddChar(newInstruction->opcodes, 0x43);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVAE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x44
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x44], (newInstruction));

	AddChar(newInstruction->opcodes, 0x44);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x45
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x45], (newInstruction));

	AddChar(newInstruction->opcodes, 0x45);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVNE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x46
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x46], (newInstruction));

	AddChar(newInstruction->opcodes, 0x46);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVBE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x47
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x47], (newInstruction));

	AddChar(newInstruction->opcodes, 0x47);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVA);
	newInstruction->encodingType = 1;
    
    //0x0F 0x48
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x48], (newInstruction));

	AddChar(newInstruction->opcodes, 0x48);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVS);
	newInstruction->encodingType = 1;
    
    //0x0F 0x49
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x49], (newInstruction));

	AddChar(newInstruction->opcodes, 0x49);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVNS);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVP);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVNP);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVL);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVGE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVLE);
	newInstruction->encodingType = 1;
    
    //0x0F 0x4F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x4F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x4F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMOVG);
	newInstruction->encodingType = 1;
    
    // CMP Instructions
    /////////////////////////////////////////////////////////
    //0x3C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 15;
    
    //0x3D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 16;
    
    // 0x80 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 19;
    
    //0x81 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 20;
    
    //0x83 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 31;
    
    // 0x38
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x38], (newInstruction));

	AddChar(newInstruction->opcodes, 0x38);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 10;
    
    //0x39
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x39], (newInstruction));

	AddChar(newInstruction->opcodes, 0x39);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 2;
    
    // 0x3A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 9;
    
    //0x3B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMP);
	newInstruction->encodingType = 1;
    
    // CMPPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0xC2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPPD);
	newInstruction->encodingType = 149;
    
    // CMPPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xC2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPPS);
	newInstruction->encodingType = 149;
    
    // CMPS/CMPSB/CMPSW/CMPSD/CMPSQ
    /////////////////////////////////////////////////////////
    // 0xA6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPS);
	newInstruction->encodingType = 53;
    
    // 0xA7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPS);
	newInstruction->encodingType = 54;
    
    // CMPSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0xC2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPSD);
	newInstruction->encodingType = 151;
    
    // CMPSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xC2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPSS);
	newInstruction->encodingType = 152;
    
    // CMPXCHG
    /////////////////////////////////////////////////////////
    // 0x0F 0xB0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPXCHG);
	newInstruction->encodingType = 10;
    
    // 0x0F 0xB1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CMPXCHG);
	newInstruction->encodingType = 2;
    
    // CMPXCHG8B/CMPXCHG16B
    //////////////////////////////////////////////////////////
    // 0x0F 0xC7 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,CMPXCHG8B);
	AddPointer(newInstruction->inst,CMPXCHG16B);
	newInstruction->encodingType = 44;
    
    // COMISD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,COMISD);
	newInstruction->encodingType = 57;
    
    // COMISS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x2F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,COMISS);
	newInstruction->encodingType = 60;
    
    // CPUID Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0xA2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,CPUID);
	newInstruction->encodingType = 0;
    
    // CRC32 Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x38 0xF0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CRC32);
	newInstruction->encodingType = 11;
    
    // 0xF2 0x0F 0x38 0xF1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CRC32);
	newInstruction->encodingType = 1;
    
    // CVTDQ2PD Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xE6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTDQ2PD);
	newInstruction->encodingType = 57;
    
    // CVTDQ2PS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xE6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTDQ2PS);
	newInstruction->encodingType = 55;
    
    // CVTPD2DQ Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0xE6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPD2DQ);
	newInstruction->encodingType = 55;
    
    // CVTPD2PI Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPD2PI);
	newInstruction->encodingType = 158;
    
    // CVTPD2PS Instructions 
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPD2PS);
	newInstruction->encodingType = 55;
    
    // CVTPI2PD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPI2PD);
	newInstruction->encodingType = 77;
    
    // CVTPI2PS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPI2PS);
	newInstruction->encodingType = 77;
    
    // CVTPS2DQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPS2DQ);
	newInstruction->encodingType = 55;
    
    // CVTPS2PD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x5A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPS2PD);
	newInstruction->encodingType = 57;
    
    // CVTPS2PI Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x2D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTPS2PI);
	newInstruction->encodingType = 159;
    
    // CVTSD2SI Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x2D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSD2SI);
	newInstruction->encodingType = 166;
    
    // CVTSD2SS Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x5A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSD2SS);
	newInstruction->encodingType = 57;
    
    // CVTSI2SD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSI2SD);
	newInstruction->encodingType = 156;
    
    // CVTSI2SS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSI2SS);
	newInstruction->encodingType = 59;
    
    // CVTTSD2SI Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTSD2SI);
	newInstruction->encodingType = 66;
    
    // CVTSS2SD Instructions
    /////////////////////////////////////////////////////////
    //  0xF3 0x0F 0x5A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSS2SD);
	newInstruction->encodingType = 60;
    
    // CVTSS2SI Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x2D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTSS2SI);
	newInstruction->encodingType = 167;
    
    // CVTTPD2DQ Instructions
    /////////////////////////////////////////////////////////
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTPD2DQ);
	newInstruction->encodingType = 55;
    
    // CVTTPD2PI Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTPD2PI);
	newInstruction->encodingType = 158;
    
    // CVTTPS2DQ Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x5B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTPS2DQ);
	newInstruction->encodingType = 55;
    
    // CVTTPS2PI Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTPS2PI);
	newInstruction->encodingType = 159;
    
    // CVTTSD2SI Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTSD2SI);
	newInstruction->encodingType = 166;
    
    // CVTTSS2SI Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,CVTTSS2SI);
	newInstruction->encodingType = 167;
    
    // CWD/CDQ/CQO
    /////////////////////////////////////////////////////////
    // 0x99
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x99], (newInstruction));

	AddChar(newInstruction->opcodes, 0x99);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,CWD);
	AddPointer(newInstruction->inst,CDQ);
	AddPointer(newInstruction->inst,CQO);
	newInstruction->encodingType = 0;
    
    // DAA Instructions
    /////////////////////////////////////////////////////////
    // 0x27
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x27], (newInstruction));

	AddChar(newInstruction->opcodes, 0x27);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,DAA);
	newInstruction->encodingType = 0;
    
    // DAS Instructions
    /////////////////////////////////////////////////////////
    // 0x2F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,DAS);
	newInstruction->encodingType = 0;
    
    // DEC Instructions
    /////////////////////////////////////////////////////////
    // 0xFE /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DEC);
	newInstruction->encodingType = 34;
    
    // 0xFF /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DEC);
	newInstruction->encodingType = 33;
    
    // 0x48
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x48], (newInstruction));

	AddChar(newInstruction->opcodes, 0x48);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,DEC);
	newInstruction->encodingType = 13;
    
    // DIV Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIV);
	newInstruction->encodingType = 34;
    
    // 0xF7 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIV);
	newInstruction->encodingType = 33;
    
    // DIVPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIVPD);
	newInstruction->encodingType = 55;
    
    // DIVPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x5E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIVPS);
	newInstruction->encodingType = 55;
    
    // DIVSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x5E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIVSD);
	newInstruction->encodingType = 57;
    
    // DIVSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x5E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DIVSS);
	newInstruction->encodingType = 60;
    
    // DPPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x41
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x41], (newInstruction));

	AddChar(newInstruction->opcodes, 0x41);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DPPD);
	newInstruction->encodingType = 149;
    
    // DPPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x40
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x40], (newInstruction));

	AddChar(newInstruction->opcodes, 0x40);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,DPPS);
	newInstruction->encodingType = 149;
    
    // EMMS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x77
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x77], (newInstruction));

	AddChar(newInstruction->opcodes, 0x77);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,EMMS);
	newInstruction->encodingType = 0;
    
    // ENTER Instructions
    /////////////////////////////////////////////////////////
    // 0xC8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ENTER);
	newInstruction->encodingType = 101;
    
    // EXTRACTPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x17
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x17], (newInstruction));

	AddChar(newInstruction->opcodes, 0x17);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,EXTRACTPS);
	newInstruction->encodingType = 171;
    
    // F2XM1 Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,F2XM1);
	newInstruction->encodingType = 0;
    
    // FADD/FADDP/FIADD Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADD);
	newInstruction->encodingType = 129;
    
    // 0xDC /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADD);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADD);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADD);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADDP);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xC1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FADDP);
	newInstruction->encodingType = 0;
    
    // 0xDA /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIADD);
	newInstruction->encodingType = 129;
    
    // 0xDE /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIADD);
	newInstruction->encodingType = 126;
    
    // FABS Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xE1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FABS);
	newInstruction->encodingType = 0;
    
    // FBLD Instructions
    /////////////////////////////////////////////////////////
    // 0xDF /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FBLD);
	newInstruction->encodingType = 131;
    
    // FBSTP Instructions
    /////////////////////////////////////////////////////////
    // 0xDF /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FBSTP);
	newInstruction->encodingType = 131;
    
    // FCHS Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCHS);
	newInstruction->encodingType = 0;
    
    // FCLEX/FNCLEX Instructions
    /////////////////////////////////////////////////////////
    // 0x9B 0xDB 0xE2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xE2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCLEX);
	newInstruction->encodingType = 0;
    
    // 0xDB 0xE2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xE2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCLEX);
	newInstruction->encodingType = 0;
    
    // FCMOVcc Instructions
    /////////////////////////////////////////////////////////
    // 0xDA 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVB);
	newInstruction->encodingType = 134;
    
    // 0xDA 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVE);
	newInstruction->encodingType = 134;
    
    // 0xDA 0xD0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVBE);
	newInstruction->encodingType = 134;
    
    // 0xDA 0xD8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVU);
	newInstruction->encodingType = 134;
    
    // 0xDB 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVNB);
	newInstruction->encodingType = 134;
    
    // 0xDB 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVNE);
	newInstruction->encodingType = 134;
    
    // 0xDB 0xD0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVNBE);
	newInstruction->encodingType = 134;
    
    // 0xDB 0xD8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCMOVNU);
	newInstruction->encodingType = 134;
    
    // FCOM/FCOMP/FCOMPP Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOM);
	newInstruction->encodingType = 129;
    
    // 0xDC /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOM);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xD0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOM);
	newInstruction->encodingType = 136;
    
    // 0xD8 0xD1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOM);
	newInstruction->encodingType = 0;
    
    // 0xD8 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMP);
	newInstruction->encodingType = 129;
    
    // 0xDC /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMP);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xD8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMP);
	newInstruction->encodingType = 136;
    
    // 0xD8 0xD9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMP);
	newInstruction->encodingType = 0;
    
    // 0xDE 0xD9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMPP);
	newInstruction->encodingType = 0;
    
    // FCOMI/FCOMIP/FUCOMI/FUCOMIP Instructions
    /////////////////////////////////////////////////////////
    // 0xDB 0xF0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMI);
	newInstruction->encodingType = 134;
    
    // 0xDF 0xF0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOMIP);
	newInstruction->encodingType = 134;
    
    // 0xDB 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOMI);
	newInstruction->encodingType = 134;
    
    // 0xDF 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOMIP);
	newInstruction->encodingType = 134;
    
    // FCOS Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FCOS);
	newInstruction->encodingType = 0;
    
    // FDECSTP Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDECSTP);
	newInstruction->encodingType = 0;
    
    // FDIV/FDIVP/FIDIV Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIV);
	newInstruction->encodingType = 129;
    
    // 0xDC /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIV);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xF0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIV);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xF8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIV);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xF8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVP);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xF9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVP);
	newInstruction->encodingType = 0;
    
    // 0xDA /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIDIV);
	newInstruction->encodingType = 129;
    
    // 0xDE /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIDIV);
	newInstruction->encodingType = 126;
    
    // FDIVR/FDIVRP/FIDIVR Instructions*
    /////////////////////////////////////////////////////////
    // 0xD8 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVR);
	newInstruction->encodingType = 129;
    
    // 0xDC /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVR);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xF8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVR);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xF0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVR);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xF0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVRP);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xF1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FDIVRP);
	newInstruction->encodingType = 0;
    
    // 0xDA /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIDIVR);
	newInstruction->encodingType = 129;
    
    // 0xDE /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIDIVR);
	newInstruction->encodingType = 126;
    
    // FFREE Instructions
    /////////////////////////////////////////////////////////
    // 0xDD 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FFREE);
	newInstruction->encodingType = 136;
    
    // FICOM/FICOMP Instructions
    /////////////////////////////////////////////////////////
    // 0xDE /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FICOM);
	newInstruction->encodingType = 126;
    
    // 0xDA /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FICOM);
	newInstruction->encodingType = 129;
    
    // 0xDE /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FICOMP);
	newInstruction->encodingType = 126;
    
    // 0xDA /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FICOMP);
	newInstruction->encodingType = 129;
    
    // FILD Instructions
    /////////////////////////////////////////////////////////
    // 0xDF /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FILD);
	newInstruction->encodingType = 126;
    
    // 0xDB /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FILD);
	newInstruction->encodingType = 129;
    
    // 0xDF /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FILD);
	newInstruction->encodingType = 130;
    
    // FINCSTP Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FINCSTP);
	newInstruction->encodingType = 0;
    
    // FINIT/FNINIT Instructions
    /////////////////////////////////////////////////////////
    //0x90 0xDB 0xE3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xE3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FINIT);
	newInstruction->encodingType = 0;
    
    //0xDB 0xE3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	AddChar(newInstruction->opcodes, 0xE3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNINIT);
	newInstruction->encodingType = 0;
    
    // FIST/FISTP  Instructions
    /////////////////////////////////////////////////////////
    // 0xDF /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIST);
	newInstruction->encodingType = 126;
    
    // 0xDB /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIST);
	newInstruction->encodingType = 129;
    
    // 0xDF /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTP);
	newInstruction->encodingType = 126;
    
    // 0xDB /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTP);
	newInstruction->encodingType = 129;
    
    // 0xDF /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTP);
	newInstruction->encodingType = 130;
    
    // FISTTP Instructions
    /////////////////////////////////////////////////////////
    // 0xDF /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTTP);
	newInstruction->encodingType = 126;
    
    // 0xDB /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTTP);
	newInstruction->encodingType = 129;
    
    // 0xDD /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISTTP);
	newInstruction->encodingType = 130;
    
    // FLD Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLD);
	newInstruction->encodingType = 129;
    
    // 0xDD /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLD);
	newInstruction->encodingType = 130;
    
    // 0xDB /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLD);
	newInstruction->encodingType = 131;
    
    // 0xD9 0xC0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLD);
	newInstruction->encodingType = 136;
    
    // FLD1/FLDL2T/FLDL2E/FLDPI/FLDLG2/FLDLN2/FLDZ Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xE8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLD1);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDL2T);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xEA
    	newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xEA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDL2E);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xEB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xEB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDPI);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xEC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xEC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDLG2);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xED
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xED);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDLN2);
	newInstruction->encodingType = 0;
    
    // 0xD9 0xEE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xEE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDZ);
	newInstruction->encodingType = 0;
    
    // FLDCW Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDCW);
	newInstruction->encodingType = 126;
    
    // FLDENV Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FLDENV);
	newInstruction->encodingType = 128;
    
    // FMUL/FMULP/FIMUL Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMUL);
	newInstruction->encodingType = 129;
    
    // 0xDC /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMUL);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMUL);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMUL);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMULP);
	newInstruction->encodingType = 135;
    
    // 0xDE C9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xC9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FMULP);
	newInstruction->encodingType = 0;
    
    // 0xDA /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIMUL);
	newInstruction->encodingType = 129;
    
    // 0xDE /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FIMUL);
	newInstruction->encodingType = 126;
    
    // FNOP Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xD0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNOP);
	newInstruction->encodingType = 0;
    
    // FPATAN Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FPATAN);
	newInstruction->encodingType = 0;
    
    // FPREM Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FPREM);
	newInstruction->encodingType = 0;
    
    // FPREM1 Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FPREM1);
	newInstruction->encodingType = 0;
    
    // FPTAN Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FPTAN);
	newInstruction->encodingType = 0;
    
    // FRNDINT Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FRNDINT);
	newInstruction->encodingType = 0;
    
    // FRSTOR Instructions
    /////////////////////////////////////////////////////////
    // 0xDD /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FRSTOR);
	newInstruction->encodingType = 132;
    
    // FSAVE/FNSAVE Instructions
    /////////////////////////////////////////////////////////
    // 0x9B 0xDD /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSAVE);
	newInstruction->encodingType = 132;
    
    // 0xDD /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNSAVE);
	newInstruction->encodingType = 132;
    
    // FSCALE Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSCALE);
	newInstruction->encodingType = 0;
    
    // FSIN Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSIN);
	newInstruction->encodingType = 0;
    
    // FSINCOS Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSINCOS);
	newInstruction->encodingType = 0;
    
    // FSQRT Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xFA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xFA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSQRT);
	newInstruction->encodingType = 0;
    
    // FST/FSTP Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FST);
	newInstruction->encodingType = 129;
    
    // 0xDD /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FST);
	newInstruction->encodingType = 130;
    
    // 0xDD 0xD0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FST);
	newInstruction->encodingType = 136;
    
    // 0xD9 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTP);
	newInstruction->encodingType = 129;
    
    // 0xDD /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTP);
	newInstruction->encodingType = 130;
    
    // 0xDB /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTP);
	newInstruction->encodingType = 131;
    
    // 0xDD 0xD8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTP);
	newInstruction->encodingType = 136;
    
    // FSTCW/FNSTCW Instructions
    /////////////////////////////////////////////////////////
    // 0x9B 0xD9 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTCW);
	newInstruction->encodingType = 126;
    
    // 0xD9 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNSTCW);
	newInstruction->encodingType = 126;
    
    // FSTENV/FNSTENV Instructions
    /////////////////////////////////////////////////////////
    // 0x9B 0xD9 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTENV);
	newInstruction->encodingType = 128;
    
    // 0xD9 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNSTENV);
	newInstruction->encodingType = 128;
    
    // FSTSW/FNSTSW Instructions
    /////////////////////////////////////////////////////////
    // 0x9B 0xDD /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTSW);
	newInstruction->encodingType = 126;
    
    // 0x9B 0xDF 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	AddChar(newInstruction->opcodes, 0xDF);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSTSW);
	newInstruction->encodingType = 137;
    
    // 0xDD /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNSTSW);
	newInstruction->encodingType = 126;
    
    // 0xDF 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FNSTSW);
	newInstruction->encodingType = 137;
    
    // FSUB/FSUBP/FISUB Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUB);
	newInstruction->encodingType = 129;
    
    // 0xDC /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUB);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xE0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUB);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUB);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBP);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBP);
	newInstruction->encodingType = 0;
    
    // 0xDA /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISUB);
	newInstruction->encodingType = 129;
    
    // 0xDE /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISUB);
	newInstruction->encodingType = 126;
    
    // FSUBR/FSUBRP/FISUBR Instructions
    /////////////////////////////////////////////////////////
    // 0xD8 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBR);
	newInstruction->encodingType = 129;
    
    // 0xDC /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBR);
	newInstruction->encodingType = 130;
    
    // 0xD8 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBR);
	newInstruction->encodingType = 134;
    
    // 0xDC 0xE0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBR);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xE0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBRP);
	newInstruction->encodingType = 135;
    
    // 0xDE 0xE1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FSUBRP);
	newInstruction->encodingType = 0;
    
    // 0xDA /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISUBR);
	newInstruction->encodingType = 129;
    
    // 0xDE /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FISUBR);
	newInstruction->encodingType = 126;
    
    // FTST Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xE4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FTST);
	newInstruction->encodingType = 0;
    
    // FUCOM/FUCOMP/FUCOMPP Instructions
    /////////////////////////////////////////////////////////
    // 0xDD 0xE0+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOM);
	newInstruction->encodingType = 136;
    
    // 0xDD 0xE1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOM);
	newInstruction->encodingType = 0;
    
    // 0xDD 0xE8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOMP);
	newInstruction->encodingType = 136;
    
    // 0xDD 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOMP);
	newInstruction->encodingType = 0;
    
    // 0xDA 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FUCOMPP);
	newInstruction->encodingType = 0;
    
    // FXAM Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xE5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xE5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FXAM);
	newInstruction->encodingType = 0;
    
    // FXCH Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xC8+i
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FXCH);
	newInstruction->encodingType = 136;
    
    // 0xD9 0xC9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xC9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FXCH);
	newInstruction->encodingType = 0;
    
    // FXRSTOR Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,FXRSTOR);
	AddPointer(newInstruction->inst,FXRSTOR64);
	newInstruction->encodingType = 133;
    
    // FXSAVE Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,FXSAVE);
	AddPointer(newInstruction->inst,FXSAVE64);
	newInstruction->encodingType = 133;
    
    // FXTRACT Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FXTRACT);
	newInstruction->encodingType = 0;
    
    // FYL2X Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FYL2X);
	newInstruction->encodingType = 0;
    
    // FYL2XP1 Instructions
    /////////////////////////////////////////////////////////
    // 0xD9 0xF9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FYL2XP1);
	newInstruction->encodingType = 0;
    
    // HADDPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x7C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,HADDPD);
	newInstruction->encodingType = 55;
    
    // HADDPS Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x7C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,HADDPS);
	newInstruction->encodingType = 55;
    
    // HLT
    /////////////////////////////////////////////////////////
    // 0xF4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,HLT);
	newInstruction->encodingType = 0;
    
    // HSUBPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x7D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,HSUBPD);
	newInstruction->encodingType = 55;
    
    // HSUBPS Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x7D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,HSUBPS);
	newInstruction->encodingType = 55;
    
    // IDIV Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IDIV);
	newInstruction->encodingType = 35;
    
    // 0xF7 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IDIV);
	newInstruction->encodingType = 21;
    
    // IMUL Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IMUL);
	newInstruction->encodingType = 35;
    
    // 0xF7 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IMUL);
	newInstruction->encodingType = 21;
    
    // 0x0F 0xAF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IMUL);
	newInstruction->encodingType = 1;
    
    // 0x6B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IMUL);
	newInstruction->encodingType = 70;
    
    // 0x69
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x69], (newInstruction));

	AddChar(newInstruction->opcodes, 0x69);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IMUL);
	newInstruction->encodingType = 74;
    
    // IN Instructions
    /////////////////////////////////////////////////////////
    // 0xE4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IN);
	newInstruction->encodingType = 15;
    
    // 0xE5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,IN);
	newInstruction->encodingType = 40;
    
    // 0xEC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,IN);
	newInstruction->encodingType = 67;
    
    // 0xED
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xED], (newInstruction));

	AddChar(newInstruction->opcodes, 0xED);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,IN);
	newInstruction->encodingType = 68;
    
    // INC Instructions
    /////////////////////////////////////////////////////////
    // 0xFE /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INC);
	newInstruction->encodingType = 34;
    
    // 0xFF /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INC);
	newInstruction->encodingType = 21;
    
    // 0x40
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x40], (newInstruction));

	AddChar(newInstruction->opcodes, 0x40);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,INC);
	newInstruction->encodingType = 13;
    
    // INS Instructions
    /////////////////////////////////////////////////////////
    // 0x6C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INS);
	newInstruction->encodingType = 102;
    
    // 0x6D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INS);
	newInstruction->encodingType = 103;
    
    // INSERTPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x21
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x21], (newInstruction));

	AddChar(newInstruction->opcodes, 0x21);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INSERTPS);
	newInstruction->encodingType = 152;
    
    // INT Instructions
    /////////////////////////////////////////////////////////
    // 0xCC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,INT3);
	newInstruction->encodingType = 0;
    
    // 0xCD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INT);
	newInstruction->encodingType = 18;
    
    // 0xCE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,INT0);
	newInstruction->encodingType = 0;
    
    // 0xF1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,INT1);
	newInstruction->encodingType = 0;
    
    // INVALPG Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x01 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,INVLPG);
	newInstruction->encodingType = 35;
    
    // INVD Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x08
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x08], (newInstruction));

	AddChar(newInstruction->opcodes, 0x08);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,INVD);
	newInstruction->encodingType = 0;
    
    // IRET/IRETD/IRETQ
    //////////////////////////////////////////////////////////
    // 0xCF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,IRET);
	AddPointer(newInstruction->inst,IRETD);
	AddPointer(newInstruction->inst,IRETQ);
	newInstruction->encodingType = 0;
    
    // Jcc Instructions
    /////////////////////////////////////////////////////////
    // 0xE3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,JCXZ);
	AddPointer(newInstruction->inst,JECXZ);
	AddPointer(newInstruction->inst,JRCXZ);
	newInstruction->encodingType = 37;
    
    //0x70
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x70], (newInstruction));

	AddChar(newInstruction->opcodes, 0x70);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JO);
	newInstruction->encodingType = 37;
    
    //0x71
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JNO);
	newInstruction->encodingType = 37;
    
    //0x72
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JB);
	newInstruction->encodingType = 37;
    
    //0x73
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JAE);
	newInstruction->encodingType = 37;
    
    //0x74
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x74], (newInstruction));

	AddChar(newInstruction->opcodes, 0x74);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JE);
	newInstruction->encodingType = 37;
    
    //0x75
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x75], (newInstruction));

	AddChar(newInstruction->opcodes, 0x75);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JNE);
	newInstruction->encodingType = 37;
    
    //0x76
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x76], (newInstruction));

	AddChar(newInstruction->opcodes, 0x76);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JBE);
	newInstruction->encodingType = 37;
    
    //0x77
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x77], (newInstruction));

	AddChar(newInstruction->opcodes, 0x77);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JA);
	newInstruction->encodingType = 37;
    
    //0x78
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x78], (newInstruction));

	AddChar(newInstruction->opcodes, 0x78);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JS);
	newInstruction->encodingType = 37;
    
    //0x79
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x79], (newInstruction));

	AddChar(newInstruction->opcodes, 0x79);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JNS);
	newInstruction->encodingType = 37;
    
    //0x7A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JP);
	newInstruction->encodingType = 37;
    
    //0x7B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JNP);
	newInstruction->encodingType = 37;
    
    //0x7C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JL);
	newInstruction->encodingType = 37;
    
    //0x7D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JGE);
	newInstruction->encodingType = 37;
    
    //0x7E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JLE);
	newInstruction->encodingType = 37;
    
    //0x7F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,JG);
	newInstruction->encodingType = 37;
    
    //0x0F 0x80
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JO);
	newInstruction->encodingType = 38;
    
    //0x0F 0x81
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JNO);
	newInstruction->encodingType = 38;
    
    //0x0F 0x82
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x82], (newInstruction));

	AddChar(newInstruction->opcodes, 0x82);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JB);
	newInstruction->encodingType = 38;
    
    //0x0F 0x83
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JAE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x84
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x84], (newInstruction));

	AddChar(newInstruction->opcodes, 0x84);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x85
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x85], (newInstruction));

	AddChar(newInstruction->opcodes, 0x85);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JNE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x86
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x86], (newInstruction));

	AddChar(newInstruction->opcodes, 0x86);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JBE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x87
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x87], (newInstruction));

	AddChar(newInstruction->opcodes, 0x87);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JA);
	newInstruction->encodingType = 38;
    
    //0x0F 0x88
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x88], (newInstruction));

	AddChar(newInstruction->opcodes, 0x88);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JS);
	newInstruction->encodingType = 38;
    
    //0x0F 0x89
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x89], (newInstruction));

	AddChar(newInstruction->opcodes, 0x89);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JNS);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JP);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JNP);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JL);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JGE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JLE);
	newInstruction->encodingType = 38;
    
    //0x0F 0x8F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_BR_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JG);
	newInstruction->encodingType = 38;
    
    // JMP Instructions
    /////////////////////////////////////////////////////////
    // 0xEB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JMP);
	newInstruction->encodingType = 37;
    
    //0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JMP);
	newInstruction->encodingType = 38;
    
    //0xFF /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JMP);
	newInstruction->encodingType = 33;
    
    // 0xEA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst, JMP);
	newInstruction->encodingType = 39;
    
    // 0xFF /5          //FIX - 64bit does not work yet
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,JMP);
	newInstruction->encodingType = 36;
    
    // LAHF Instructions
    /////////////////////////////////////////////////////////
    //0x9F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,LAHF);
	newInstruction->encodingType = 0;
    
    // LAR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x02
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x02], (newInstruction));

	AddChar(newInstruction->opcodes, 0x02);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LAR);
	newInstruction->encodingType = 114;
    
    // LDDQU Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0xF0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LDDQU);
	newInstruction->encodingType = 147;
    
    // LDMXCSR Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LDMXCSR);
	newInstruction->encodingType = 21;
    
    // LDS/LES/LFS/LGS/LSS Instructions
    /////////////////////////////////////////////////////////
    // 0xC5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,LDS);
	newInstruction->encodingType = 115;
    
    // 0x0F 0xB2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LSS);
	newInstruction->encodingType = 115;
    
    // 0xC4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,LES);
	newInstruction->encodingType = 115;
    
    // 0x0F 0xB4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LFS);
	newInstruction->encodingType = 115;
    
    // 0x0F 0xB5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LGS);
	newInstruction->encodingType = 115;
    
    // LEA Instructions
    /////////////////////////////////////////////////////////
    // 0x8D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LEA);
	newInstruction->encodingType = 3;
    
    // LEAVE Instructions
    /////////////////////////////////////////////////////////
    // 0xC9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LEAVE);
	newInstruction->encodingType = 0;
    
    // LFENCE Instructions
    ////////////////////////////////////////////////////////
    // NP 0x0F 0xAE 0xE8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LFENCE);
	newInstruction->encodingType = 0;
    
    // LGDT/LIDT Instructions
    ////////////////////////////////////////////////////////
    // 0x0F 0x01 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LGDT);
	newInstruction->encodingType = 116;
    
    // 0x0F 0x01 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LIDT);
	newInstruction->encodingType = 116;
    
    // LLDT Instructions
    ////////////////////////////////////////////////////////
    // 0x0F 0x00 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LLDT);
	newInstruction->encodingType = 21;
    
    // LMSW Instructions
    ////////////////////////////////////////////////////////
    // 0x0F 0x01 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LMSW);
	newInstruction->encodingType = 21;
    
    // LODS/LODSB/LODSW/LODSD/LODSQ Instructions
    ////////////////////////////////////////////////////////
    // 0xAC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LODS);
	newInstruction->encodingType = 117;
    
    // 0xAD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LODS);
	newInstruction->encodingType = 118;
    
    // LOOP Instructions
    ////////////////////////////////////////////////////////
    // 0xE2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,LOOP);
	newInstruction->encodingType = 37;
    
    // 0xE1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,LOOPE);
	newInstruction->encodingType = 37;
    
    // 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,LOOPNE);
	newInstruction->encodingType = 37;
    
    // LSL Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x03
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x03], (newInstruction));

	AddChar(newInstruction->opcodes, 0x03);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LSL);
	newInstruction->encodingType = 114;
    
    // LTR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x00 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,LTR);
	newInstruction->encodingType = 21;
    
    // MONITOR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x01 0xC8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xC8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,MONITOR);
	newInstruction->encodingType = 0;
    
    // MASKMOVDQU Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0xF7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MASKMOVDQU);
	newInstruction->encodingType = 61;
    
    // MASKMOVQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF7 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MASKMOVQ);
	newInstruction->encodingType = 78;
    
    // MAXPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MAXPD);
	newInstruction->encodingType = 55;
    
    // MAXPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x5F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MAXPS);
	newInstruction->encodingType = 55;
    
    // MAXSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x5F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MAXSD);
	newInstruction->encodingType = 57;
    
    // MAXSS Instructions
    ////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x5F 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MAXSS);
	newInstruction->encodingType = 60;
    
    // MFENCE Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE 0xF0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	AddChar(newInstruction->opcodes, 0xF0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MFENCE);
	newInstruction->encodingType = 0;
    
    // MINPD
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MINPD);
	newInstruction->encodingType = 55;
    
    // MINPS
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x5D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MINPS);
	newInstruction->encodingType = 55;
    
    // MINSD
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x5D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MINSD);
	newInstruction->encodingType = 57;
    
    // MINSS
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x5D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MINSS);
	newInstruction->encodingType = 60;
    
    // MOV Instructions
    /////////////////////////////////////////////////////////
    // 0x88
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x88], (newInstruction));

	AddChar(newInstruction->opcodes, 0x88);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 10;
    
    // 0x89
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x89], (newInstruction));

	AddChar(newInstruction->opcodes, 0x89);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 2;
    
    // 0x8A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 9;
    
    // 0x8B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 1;
    
    // 0x8C 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 6;
    
    // 0x8E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 5;
    
    // 0xA0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 48;
    
    // 0xA1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 49;
    
    // 0xA2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 46;
    
    // 0xA3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 47;
    
    // 0xB0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 28;
    
    // 0xB8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 29;
    
    // 0xC6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 19;
    
    // 0xC7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 20;
    
    // MOV (CTRL) Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x20
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x20], (newInstruction));

	AddChar(newInstruction->opcodes, 0x20);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 139;
    
    // 0x0F 0x22
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x22], (newInstruction));

	AddChar(newInstruction->opcodes, 0x22);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 138;
    
    // MOV (DBG) Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x21
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x21], (newInstruction));

	AddChar(newInstruction->opcodes, 0x21);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 141;
    
    // 0x0F 0x23
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x23], (newInstruction));

	AddChar(newInstruction->opcodes, 0x23);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOV);
	newInstruction->encodingType = 140;
    
    // MOVAPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x28
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x28], (newInstruction));

	AddChar(newInstruction->opcodes, 0x28);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVAPD);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x29
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x29], (newInstruction));

	AddChar(newInstruction->opcodes, 0x29);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVAPD);
	newInstruction->encodingType = 56;
    
    // MOVAPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x28
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x28], (newInstruction));

	AddChar(newInstruction->opcodes, 0x28);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)2 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVAPS);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x29
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x29], (newInstruction));

	AddChar(newInstruction->opcodes, 0x29);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVAPS);
	newInstruction->encodingType = 56;
    
    // MOVD/MOVQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x6E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,MOVD);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 82;
    
    // NP 0x0F 0x7E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,MOVD);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 83;
    
    // 0x66 0x0F 0x6E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,MOVD);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 59;
    
    // 0x66 0x0F 0x7E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,MOVD);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 168;
    
    // MOVDDUP Instructions
    //////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDDUP);
	newInstruction->encodingType = 57;
    
    // MOVDQA/VMOVDQA(32/64) Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x6F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDQA);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x7F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDQA);
	newInstruction->encodingType = 56;
    
    // MOVDQU,VMOVDQU8/16/32/64 Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x6F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDQU);
	newInstruction->encodingType = 55;
    
    // 0xF3 0x0F 0x7F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDQU);
	newInstruction->encodingType = 56;
    
    // MOVDQ2Q Instructions
    //////////////////////////////////////////////////////////
    // 0xF2 0x0F 0xD6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVDQ2Q);
	newInstruction->encodingType = 158;
    
    // MOVHLPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVHLPS);
	newInstruction->encodingType = 61;
    
    // MOVHPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVHPD);
	newInstruction->encodingType = 57;
    
    // MOVHPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVHPS);
	newInstruction->encodingType = 57;
    
    // MOVLHPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVLHPS);
	newInstruction->encodingType = 61;
    
    // MOVLPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVLPD);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0x13
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x13], (newInstruction));

	AddChar(newInstruction->opcodes, 0x13);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVLPD);
	newInstruction->encodingType = 58;
    
    // MOVLPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVLPS);
	newInstruction->encodingType = 57;
    
    // MOBMSKPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x50
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x50], (newInstruction));

	AddChar(newInstruction->opcodes, 0x50);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVMSKPD);
	newInstruction->encodingType = 164;
    
    // MOVMSKPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x50
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x50], (newInstruction));

	AddChar(newInstruction->opcodes, 0x50);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVMSKPS);
	newInstruction->encodingType = 164;
    
    // MOVNTDQA Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTDQA);
	newInstruction->encodingType = 55;
    
    // MOVNTDQ Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0xE7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTDQ);
	newInstruction->encodingType = 56;
    
    // MOVNTI Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0xC3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTI);
	newInstruction->encodingType = 2;
    
    // MOVNTPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTPD);
	newInstruction->encodingType = 56;
    
    // MOVNTPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x2B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTPS);
	newInstruction->encodingType = 56;
    
    // MOVNTQ Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0xE7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVNTQ);
	newInstruction->encodingType = 79;
    
    // MOVQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x6F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 84;
    
    // NP 0x0F 0x7F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 85;
    
    // 0xF3 0x0F 0x7E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x7E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x7E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0xD6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVQ);
	newInstruction->encodingType = 58;
    
    // MOVQ2DQ Instructions
    //////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xD6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVQ2DQ);
	newInstruction->encodingType = 146;
    
    // MOVS/MOVSB/MOVSW/MOVSD/MOVSQ Instructions
    //////////////////////////////////////////////////////////
    // 0xA4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVS);
	newInstruction->encodingType = 53;
    
    // 0xA5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVS);
	newInstruction->encodingType = 54;
    
    // MOVSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSD);
	newInstruction->encodingType = 57;
    
    // 0xF2 0x0F 0x11
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x11], (newInstruction));

	AddChar(newInstruction->opcodes, 0x11);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSD);
	newInstruction->encodingType = 58;
    
    // MOVSHDUP Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSHDUP);
	newInstruction->encodingType = 55;
    
    // MOVSLDUP Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x12
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x12], (newInstruction));

	AddChar(newInstruction->opcodes, 0x12);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSLDUP);
	newInstruction->encodingType = 55;
    
    // MOVSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSS);
	newInstruction->encodingType = 60;
    
    // 0xF3 0x0F 0x11
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x11], (newInstruction));

	AddChar(newInstruction->opcodes, 0x11);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSS);
	newInstruction->encodingType = 62;
    
    // MOVSX/MOVSXD Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xBE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSX);
	newInstruction->encodingType = 11;
    
    // 0x0F 0xBF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xBF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xBF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSX);
	newInstruction->encodingType = 12;
    
    // 0x63
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x63], (newInstruction));

	AddChar(newInstruction->opcodes, 0x63);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVSXD);
	newInstruction->encodingType = 1;
    
    // MOVUPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVUPD);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x11
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x11], (newInstruction));

	AddChar(newInstruction->opcodes, 0x11);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVUPD);
	newInstruction->encodingType = 56;
    
    // MOVUPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVUPS);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x11
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x11], (newInstruction));

	AddChar(newInstruction->opcodes, 0x11);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVUPS);
	newInstruction->encodingType = 56;
    
    // MOVZX Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xB6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVZX);
	newInstruction->encodingType = 63;
    
    // 0x0F 0xB7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)2 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MOVZX);
	newInstruction->encodingType = 64;
    
    // MPSADBW Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x42
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x42], (newInstruction));

	AddChar(newInstruction->opcodes, 0x42);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MPSADBW);
	newInstruction->encodingType = 149;
    
    // MUL Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MUL);
	newInstruction->encodingType = 35;
    
    // 0xF7 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MUL);
	newInstruction->encodingType = 21;
    
    // MULPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x59
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x59], (newInstruction));

	AddChar(newInstruction->opcodes, 0x59);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MULPD);
	newInstruction->encodingType = 55;
    
    // MULPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x59
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x59], (newInstruction));

	AddChar(newInstruction->opcodes, 0x59);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MULPS);
	newInstruction->encodingType = 55;
    
    // MULSD Instructions
    ////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x59
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x59], (newInstruction));

	AddChar(newInstruction->opcodes, 0x59);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MULSD);
	newInstruction->encodingType = 57;
    
    // MULSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x59
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x59], (newInstruction));

	AddChar(newInstruction->opcodes, 0x59);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,MULSS);
	newInstruction->encodingType = 60;
    
    // MWAIT Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0x01 0xC9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xC9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,MWAIT);
	newInstruction->encodingType = 0;
    
    // NEG Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NEG);
	newInstruction->encodingType = 35;
    
    // 0xF7 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NEG);
	newInstruction->encodingType = 33;
    
    // NOP Instructions
    /////////////////////////////////////////////////////////
    // 0x90
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x90], (newInstruction));

	AddChar(newInstruction->opcodes, 0x90);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NOP);
	newInstruction->encodingType = 0;
    
    //0x0F 0x01
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NOP);
	newInstruction->encodingType = 33;
     
    // NOT Instructions
    /////////////////////////////////////////////////////////
    // 0xF6 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NOT);
	newInstruction->encodingType = 35;
    
    // 0xF7 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,NOT);
	newInstruction->encodingType = 21;
    
    
    // OR Instructions
    /////////////////////////////////////////////////////////
    //0x0C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 15;
    
    // 0x0D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 16;
    
    // 0x80 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 19;
    
    // 0x81 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 20;
    
    // 0x83 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 31;
    
    // 0x08
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x08], (newInstruction));

	AddChar(newInstruction->opcodes, 0x08);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 10;
    
    // 0x09
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x09], (newInstruction));

	AddChar(newInstruction->opcodes, 0x09);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 2;
    
    // 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 9;
    
    // 0x0B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OR);
	newInstruction->encodingType = 1;
    
    // ORPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x56
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x56], (newInstruction));

	AddChar(newInstruction->opcodes, 0x56);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ORPD);
	newInstruction->encodingType = 55;
    
    // ORPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x56
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x56], (newInstruction));

	AddChar(newInstruction->opcodes, 0x56);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ORPS);
	newInstruction->encodingType = 55;
    
    // OUT Instructions
    /////////////////////////////////////////////////////////
    // 0xE6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OUT);
	newInstruction->encodingType = 106;
    
    // 0xE7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OUT);
	newInstruction->encodingType = 107;
    
    // 0xEE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,OUT);
	newInstruction->encodingType = 75;
    
    // 0xEF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,OUT);
	newInstruction->encodingType = 76;
    
    // OUTS Instructions
    /////////////////////////////////////////////////////////
    // 0x6E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OUTS);
	newInstruction->encodingType = 104;
    
    // 0x6F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,OUTS);
	newInstruction->encodingType = 105;
    
    // PABSB/PABSW/PABSD/PABSQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x1C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x1C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x1D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x1D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x1E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x1E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PABSD);
	newInstruction->encodingType = 55;
    
    // PACKSSWB/PACKSSDW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x63
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x63], (newInstruction));

	AddChar(newInstruction->opcodes, 0x63);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKSSWB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x63
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x63], (newInstruction));

	AddChar(newInstruction->opcodes, 0x63);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKSSWB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x6B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKSSDW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x6B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKSSDW);
	newInstruction->encodingType = 55;
    
    // PACKUSDW Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x2B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKUSDW);
	newInstruction->encodingType = 55;
    
    // PACKUSBW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x67
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x67], (newInstruction));

	AddChar(newInstruction->opcodes, 0x67);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKUSWB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x67
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x67], (newInstruction));

	AddChar(newInstruction->opcodes, 0x67);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PACKUSWB);
	newInstruction->encodingType = 55;
    
    // PADDB/PADDW/PADDD/PADDQ
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xFC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDB);
	newInstruction->encodingType = 84;
    
    // NP 0x0F 0xFD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDW);
	newInstruction->encodingType = 84;
    
    // NP 0x0F 0xFE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDD);
	newInstruction->encodingType = 84;
    
    // NP 0x0F 0xD4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDQ);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xFC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDB);
	newInstruction->encodingType = 55;
    
    
    // 0x66 0x0F 0xFD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDW);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0xFE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDD);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0xD4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDQ);
	newInstruction->encodingType = 55;
    
    // PADDSB/PADDSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xEC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDSB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xEC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDSB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xED
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xED], (newInstruction));

	AddChar(newInstruction->opcodes, 0xED);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xED
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xED], (newInstruction));

	AddChar(newInstruction->opcodes, 0xED);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDSW);
	newInstruction->encodingType = 55;
    
    // PADDUSB/PADDUSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xDC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDUSB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDUSB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xDD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDUSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PADDUSW);
	newInstruction->encodingType = 55;
    
    // PALIGNR Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x3A 0x0F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PALIGNR);
	newInstruction->encodingType = 80;
    
    // 0x66 0x0F 0x3A 0x0F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PALIGNR);
	newInstruction->encodingType = 149;
    
    // PAND Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xDB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAND);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDB 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAND);
	newInstruction->encodingType = 55;
    
    // PANDN Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xDF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PANDN);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PANDN);
	newInstruction->encodingType = 55;
    
    // PAUSE Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x90
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x90], (newInstruction));

	AddChar(newInstruction->opcodes, 0x90);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,PAUSE);
	newInstruction->encodingType = 0;
    
    // PAVGB/PAVGW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAVGB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAVGB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xE3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAVGW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PAVGW);
	newInstruction->encodingType = 55;
    
    // PBLENDVB Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x10
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x10], (newInstruction));

	AddChar(newInstruction->opcodes, 0x10);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PBLENDVB);
	newInstruction->encodingType = 150;
    
    // PBLENDW Instructions
    /////////////////////////////////////////////////////////'
    // 0x66 0x0F 0x3A 0x0E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PBLENDW);
	newInstruction->encodingType = 149;
    
    // PCMPEQQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x29
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x29], (newInstruction));

	AddChar(newInstruction->opcodes, 0x29);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQQ);
	newInstruction->encodingType = 55;
    
    // PCMPEQB/PCMPEQW/PCMPEQD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x74
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x74], (newInstruction));

	AddChar(newInstruction->opcodes, 0x74);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x74
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x74], (newInstruction));

	AddChar(newInstruction->opcodes, 0x74);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x75
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x75], (newInstruction));

	AddChar(newInstruction->opcodes, 0x75);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x75
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x75], (newInstruction));

	AddChar(newInstruction->opcodes, 0x75);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x76
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x76], (newInstruction));

	AddChar(newInstruction->opcodes, 0x76);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x76
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x76], (newInstruction));

	AddChar(newInstruction->opcodes, 0x76);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPEQD);
	newInstruction->encodingType = 55;
    
    // PCMPESTRI Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x61
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x61], (newInstruction));

	AddChar(newInstruction->opcodes, 0x61);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPESTRI);
	newInstruction->encodingType = 149;
    
    // PCMPSTRM Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x60
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x60], (newInstruction));

	AddChar(newInstruction->opcodes, 0x60);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPESTRM);
	newInstruction->encodingType = 149;
    
    // PCMPGTB/PCMPGTW/PCMPGTD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x64
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x64], (newInstruction));

	AddChar(newInstruction->opcodes, 0x64);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x64
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x64], (newInstruction));

	AddChar(newInstruction->opcodes, 0x64);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x65
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x65], (newInstruction));

	AddChar(newInstruction->opcodes, 0x65);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x65
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x65], (newInstruction));

	AddChar(newInstruction->opcodes, 0x65);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x66
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x66], (newInstruction));

	AddChar(newInstruction->opcodes, 0x66);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x66
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x66], (newInstruction));

	AddChar(newInstruction->opcodes, 0x66);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTD);
	newInstruction->encodingType = 55;
    
    // PCMPGTQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x37
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x37], (newInstruction));

	AddChar(newInstruction->opcodes, 0x37);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPGTQ);
	newInstruction->encodingType = 55;
    
    // PCMPISTRI Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x63
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x63], (newInstruction));

	AddChar(newInstruction->opcodes, 0x63);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPISTRI);
	newInstruction->encodingType = 149;
    
    // PCMPISTRM Instructions
    /////////////////////////////////////////////////////////
    //  0x66 0x0F 0x3A 0x62
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x62], (newInstruction));

	AddChar(newInstruction->opcodes, 0x62);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PCMPISTRM);
	newInstruction->encodingType = 149;
    
    // PEXTRB Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x14              //FIX - Encoding Might Not Work
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x14], (newInstruction));

	AddChar(newInstruction->opcodes, 0x14);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PEXTRB);
	newInstruction->encodingType = 169;
    
    // 0x66 0x0F 0x3A 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PEXTRD);
	newInstruction->encodingType = 165;
    
    // PEXTRW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xC5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PEXTRW);
	newInstruction->encodingType = 161;
    
    // 0x66 0x0F 0xC5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PEXTRW);
	newInstruction->encodingType = 162;
    
    // 0x66 0x0F 0x3A 0x15         //FIX - Encoding Might Not Work
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x15], (newInstruction));

	AddChar(newInstruction->opcodes, 0x15);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PEXTRW);
	newInstruction->encodingType = 165;
    
    // PHADDW/PHADDD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x01
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x01
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x02
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x02], (newInstruction));

	AddChar(newInstruction->opcodes, 0x02);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x02
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x02], (newInstruction));

	AddChar(newInstruction->opcodes, 0x02);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDD);
	newInstruction->encodingType = 55;
    
    // PHADDSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x03
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x03], (newInstruction));

	AddChar(newInstruction->opcodes, 0x03);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x03
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x03], (newInstruction));

	AddChar(newInstruction->opcodes, 0x03);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHADDSW);
	newInstruction->encodingType = 55;
    
    // PHMINPOSUW Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x41
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x41], (newInstruction));

	AddChar(newInstruction->opcodes, 0x41);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHMINPOSUW);
	newInstruction->encodingType = 55;
    
    // PHSUBW/PHSUBD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x05
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x05], (newInstruction));

	AddChar(newInstruction->opcodes, 0x05);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x05
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x05], (newInstruction));

	AddChar(newInstruction->opcodes, 0x05);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x06
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x06], (newInstruction));

	AddChar(newInstruction->opcodes, 0x06);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x06
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x06], (newInstruction));

	AddChar(newInstruction->opcodes, 0x06);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBD);
	newInstruction->encodingType = 55;
    
    // PHSUBSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x07
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x07], (newInstruction));

	AddChar(newInstruction->opcodes, 0x07);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x07
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x07], (newInstruction));

	AddChar(newInstruction->opcodes, 0x07);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PHSUBSW);
	newInstruction->encodingType = 55;
    
    // PINSRB/PINSRD/PINSRQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x20
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x20], (newInstruction));

	AddChar(newInstruction->opcodes, 0x20);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PINSRB);
	newInstruction->encodingType = 153;
    
    // 0x66 0x0F 0x3A 0x22
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x22], (newInstruction));

	AddChar(newInstruction->opcodes, 0x22);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,PINSRD);
	AddPointer(newInstruction->inst,PINSRQ);
	newInstruction->encodingType = 155;
    
    // PINSRW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xC4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PINSRW);
	newInstruction->encodingType = 160;
    
    // 0x66 0x0F 0xC4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PINSRW);
	newInstruction->encodingType = 154;
    
    // PMADDUBSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x04
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x04], (newInstruction));

	AddChar(newInstruction->opcodes, 0x04);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMADDUBSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x04
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x04], (newInstruction));

	AddChar(newInstruction->opcodes, 0x04);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMADDUBSW);
	newInstruction->encodingType = 55;
    
    // PMADDWD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMADDWD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMADDWD);
	newInstruction->encodingType = 55;
    
    // PMAXSB/PMAXSW/PMAXSD/PMAXSQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xEE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x3C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXSB);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0xEE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXSW);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x38 0x3D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXSD);
	newInstruction->encodingType = 55;
    
    // PMAXUB/PMAXUW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xDE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXUB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXUB);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x38 0x3E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXUW);
	newInstruction->encodingType = 55;
    
    // PMAXUD/PMAXUQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x3F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMAXUD);
	newInstruction->encodingType = 55;
    
    // PMINSB/PMINSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xEA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x38
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x38], (newInstruction));

	AddChar(newInstruction->opcodes, 0x38);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINSB);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0xEA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINSW);
	newInstruction->encodingType = 55;
    
    // PMINSD/PMINSQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x39
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x39], (newInstruction));

	AddChar(newInstruction->opcodes, 0x39);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINSD);
	newInstruction->encodingType = 55;
    
    // PMINUB/PMINUW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xDA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINUB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xDA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xDA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xDA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINUB);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x38 0x3A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINUW);
	newInstruction->encodingType = 55;
    
    // PMINUD/PMINUQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x3B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x3B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x3B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMINUD);
	newInstruction->encodingType = 55;
    
    // PMOVMASKB Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xD7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVMSKB);
	newInstruction->encodingType = 163;
    
    // 0x66 0x0F 0xD7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_RM_REG | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVMSKB);
	newInstruction->encodingType = 164;
    
    // PMOVSX Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x20
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x20], (newInstruction));

	AddChar(newInstruction->opcodes, 0x20);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXBW);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0x38 0x21
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x21], (newInstruction));

	AddChar(newInstruction->opcodes, 0x21);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXBD);
	newInstruction->encodingType = 60;
    
    // 0x66 0x0F 0x38 0x22
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x22], (newInstruction));

	AddChar(newInstruction->opcodes, 0x22);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXBQ);
	newInstruction->encodingType = 148;
    
    // 0x66 0x0F 0x38 0x23
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x23], (newInstruction));

	AddChar(newInstruction->opcodes, 0x23);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXWD);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0x38 0x24
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x24], (newInstruction));

	AddChar(newInstruction->opcodes, 0x24);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXWQ);
	newInstruction->encodingType = 60;
    
    // 0x66 0x0F 0x38 0x25
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x25], (newInstruction));

	AddChar(newInstruction->opcodes, 0x25);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVSXDQ);
	newInstruction->encodingType = 57;
    
    // PMOVZX Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x30
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x30], (newInstruction));

	AddChar(newInstruction->opcodes, 0x30);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXBW);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0x38 0x31
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x31], (newInstruction));

	AddChar(newInstruction->opcodes, 0x31);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXBD);
	newInstruction->encodingType = 60;
    
    // 0x66 0x0F 0x38 0x32
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x32], (newInstruction));

	AddChar(newInstruction->opcodes, 0x32);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXBQ);
	newInstruction->encodingType = 148;
    
    // 0x66 0x0F 0x38 0x33
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x33], (newInstruction));

	AddChar(newInstruction->opcodes, 0x33);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXWD);
	newInstruction->encodingType = 57;
    
    // 0x66 0x0F 0x38 0x34
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x34], (newInstruction));

	AddChar(newInstruction->opcodes, 0x34);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXWQ);
	newInstruction->encodingType = 60;
    
    // 0x66 0x0F 0x38 0x35
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x35], (newInstruction));

	AddChar(newInstruction->opcodes, 0x35);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMOVZXDQ);
	newInstruction->encodingType = 57;
    
    // PMULDQ Instructions
    /////////////////////////////////////////////////////////
    //  0x66 0x0F 0x38 0x28
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x28], (newInstruction));

	AddChar(newInstruction->opcodes, 0x28);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULDQ);
	newInstruction->encodingType = 55;
    
    // PMULHRSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x0B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHRSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x0B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHRSW);
	newInstruction->encodingType = 55;
    
    // PMULHUW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xE4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHUW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHUW);
	newInstruction->encodingType = 55;
    
    // PMULHW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xE5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULHW);
	newInstruction->encodingType = 55;
    
    // PMULLD/PMULLQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x40
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x40], (newInstruction));

	AddChar(newInstruction->opcodes, 0x40);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULLD);
	newInstruction->encodingType = 55;
    
    // PMULLW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xD5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULLW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULLW);
	newInstruction->encodingType = 55;
    
    // PMULUDQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULUDQ);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PMULUDQ);
	newInstruction->encodingType = 55;
    
    // POP Instructions
    /////////////////////////////////////////////////////////
    //0x8F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x8F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x8F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 33;
    
    // 0x58
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x58], (newInstruction));

	AddChar(newInstruction->opcodes, 0x58);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 30;
    
    // 0x1F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 108;
    
    // 0x07
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x07], (newInstruction));

	AddChar(newInstruction->opcodes, 0x07);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 109;
    
    // 0x17
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x17], (newInstruction));

	AddChar(newInstruction->opcodes, 0x17);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 110;
    
    // 0x0F 0xA1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 111;
    
    // 0x0F 0xA9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,POP);
	newInstruction->encodingType = 112;
    
    // POPA/POPAD Instructions
    /////////////////////////////////////////////////////////
    // 0x61
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x61], (newInstruction));

	AddChar(newInstruction->opcodes, 0x61);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,POPA);
	AddPointer(newInstruction->inst,POPAD);
	AddPointer(newInstruction->inst,"");
	newInstruction->encodingType = 0;
    
    // POPCNT Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xB8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,POPCNT);
	newInstruction->encodingType = 1;
    
    // POPF/POPFD/POPFQ Instructions
    /////////////////////////////////////////////////////////
    // 0x9D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,POPF);
	AddPointer(newInstruction->inst,POPFD);
	AddPointer(newInstruction->inst,POPFQ);
	newInstruction->encodingType = 0;
    
    // POR Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xEB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,POR);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xEB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,POR);
	newInstruction->encodingType = 55;
    
    // PSADBW Instructions 
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSADBW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSADBW);
	newInstruction->encodingType = 55;
    
    // PSHUFB Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x00
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x00
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFB);
	newInstruction->encodingType = 55;
    
    // PSHUFD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x70
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x70], (newInstruction));

	AddChar(newInstruction->opcodes, 0x70);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFD);
	newInstruction->encodingType = 149;
    
    // PSHUFHW Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x70
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x70], (newInstruction));

	AddChar(newInstruction->opcodes, 0x70);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFHW);
	newInstruction->encodingType = 149;
    
    // PSHUFLW Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x70
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x70], (newInstruction));

	AddChar(newInstruction->opcodes, 0x70);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFLW);
	newInstruction->encodingType = 149;
    
    // PSHUFW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x70
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x70], (newInstruction));

	AddChar(newInstruction->opcodes, 0x70);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSHUFW);
	newInstruction->encodingType = 80;
    
    // PSIGNB/PSIGNW/PSIGND Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x38 0x08
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x08], (newInstruction));

	AddChar(newInstruction->opcodes, 0x08);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGNB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x08
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x08], (newInstruction));

	AddChar(newInstruction->opcodes, 0x08);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGNB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x09
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x09], (newInstruction));

	AddChar(newInstruction->opcodes, 0x09);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGNW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x09
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x09], (newInstruction));

	AddChar(newInstruction->opcodes, 0x09);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGNW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x38 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGND);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x38 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSIGND);
	newInstruction->encodingType = 55;
    
    // PSLLDQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x73 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLDQ);
	newInstruction->encodingType = 157;
    
    // PSLLW/PSLLD/PSLLQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF1 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x71 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLW);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x71 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLW);
	newInstruction->encodingType = 157;
    
    // NP 0x0F 0xF2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF2 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLD);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x72 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLD);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x72 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLD);
	newInstruction->encodingType = 157;
    
    // NP 0x0F 0xF3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLQ);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF3 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLQ);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x73 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLQ);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x73 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSLLQ);
	newInstruction->encodingType = 157;
    
    // PSRAW/PSRAD/PSRAQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xE1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE1 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x71 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAW);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x71 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAW);
	newInstruction->encodingType = 157;
    
    // NP 0x0F 0xE2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE2 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAD);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x72 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAD);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x72 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRAD);
	newInstruction->encodingType = 157;
    
    
    // PSRLDQ Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x73 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLDQ);
	newInstruction->encodingType = 157;
    
    // PSRLW/PSRLD/PSRLQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xD1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD1 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x71 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLW);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x71 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x71], (newInstruction));

	AddChar(newInstruction->opcodes, 0x71);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLW);
	newInstruction->encodingType = 157;
    
    // NP 0x0F 0xD2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD2 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLD);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x72 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLD);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x72 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x72], (newInstruction));

	AddChar(newInstruction->opcodes, 0x72);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLD);
	newInstruction->encodingType = 157;
    
    // NP 0x0F 0xD3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLQ);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD3 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLQ);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x73 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLQ);
	newInstruction->encodingType = 170;
    
    // 0x66 0x0F 0x73 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x73], (newInstruction));

	AddChar(newInstruction->opcodes, 0x73);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSRLQ);
	newInstruction->encodingType = 157;
    
    // PSUBB/PSUBW/PSUBD Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xF9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xF9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xFA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xFA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBD);
	newInstruction->encodingType = 55;
    
    // PSUBQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xFB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBQ);
	newInstruction->encodingType = 84;
    
    // 0x 0x0F 0xFB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBQ);
	newInstruction->encodingType = 55;
    
    // PSUBSB/PSUBSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xE8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBSB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBSB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xE9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xE9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xE9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBSW);
	newInstruction->encodingType = 55;
    
    // PSUBUSB/PSUBUSW Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xD8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBUSB);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBUSB);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0xD9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBUSW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xD9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PSUBUSW);
	newInstruction->encodingType = 55;
    
    // PTEST Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x38 0x17
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x17], (newInstruction));

	AddChar(newInstruction->opcodes, 0x17);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_38_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PTEST);
	newInstruction->encodingType = 55;
    
    // PTWRITE Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0xAE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PTWRITE);
	newInstruction->encodingType = 21;
    
    // PUSH Instructions
    /////////////////////////////////////////////////////////
    // 0xFF /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 21;
    
    // 0x50
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x50], (newInstruction));

	AddChar(newInstruction->opcodes, 0x50);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 30;
    
    // 0x0E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 113;
    
    // 0x16
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x16], (newInstruction));

	AddChar(newInstruction->opcodes, 0x16);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 110;
    
    // 0x1E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 108;
    
    // 0x06
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x06], (newInstruction));

	AddChar(newInstruction->opcodes, 0x06);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 109;
    
    // 0x0F A0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 111;
    
    // 0x0F A8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,PUSH);
	newInstruction->encodingType = 112;
    
    // PUSHA/PUSHAD
    /////////////////////////////////////////////////////////
    // 0x60
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x60], (newInstruction));

	AddChar(newInstruction->opcodes, 0x60);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,PUSHA);
	AddPointer(newInstruction->inst,PUSHAD);
	AddPointer(newInstruction->inst,"");
	newInstruction->encodingType = 0;
    
    // PUSHF/PUSHFD/PUSHFQ
    /////////////////////////////////////////////////////////
    // 0x9C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,"");
	AddPointer(newInstruction->inst,PUSHF);
	AddPointer(newInstruction->inst,PUSHFD);
	AddPointer(newInstruction->inst,PUSHFQ);
	newInstruction->encodingType = 0;
    
    // PUNPCKHBW/PUNPCKHWD/PUNPCKHDQ/PUNPCKHQDQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x68
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x68], (newInstruction));

	AddChar(newInstruction->opcodes, 0x68);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHBW);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x68
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x68], (newInstruction));

	AddChar(newInstruction->opcodes, 0x68);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHBW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x69
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x69], (newInstruction));

	AddChar(newInstruction->opcodes, 0x69);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHWD);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x69
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x69], (newInstruction));

	AddChar(newInstruction->opcodes, 0x69);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHWD);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x6A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHDQ);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0x6A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHDQ);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x6D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKHQDQ);
	newInstruction->encodingType = 55;
    
    // PUNPCKLBW/PUNPCKLWD/PUNPCKLDQ/PUNPCKLQDQ Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x60
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x60], (newInstruction));

	AddChar(newInstruction->opcodes, 0x60);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLBW);
	newInstruction->encodingType = 87;
    
    // 0x66 0x0F 0x60
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x60], (newInstruction));

	AddChar(newInstruction->opcodes, 0x60);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLBW);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x61
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x61], (newInstruction));

	AddChar(newInstruction->opcodes, 0x61);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLWD);
	newInstruction->encodingType = 87;
    
    // 0x66 0x0F 0x61
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x61], (newInstruction));

	AddChar(newInstruction->opcodes, 0x61);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLWD);
	newInstruction->encodingType = 55;
    
    // NP 0x0F 0x62         //FIX - Check encoding
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x62], (newInstruction));

	AddChar(newInstruction->opcodes, 0x62);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLDQ);
	newInstruction->encodingType = 87;
    
    // 0x66 0x0F 0x62
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x62], (newInstruction));

	AddChar(newInstruction->opcodes, 0x62);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLDQ);
	newInstruction->encodingType = 55;
    
    // 0x66 0x0F 0x6C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x6C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x6C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PUNPCKLQDQ);
	newInstruction->encodingType = 55;
    
    // PXOR
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xEF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PXOR);
	newInstruction->encodingType = 84;
    
    // 0x66 0x0F 0xEF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xEF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xEF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,PXOR);
	newInstruction->encodingType = 55;
    
    // RCL/RCR/ROL/ROR Instructions
    /////////////////////////////////////////////////////////
    // 0xC0 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 19;
    
    // 0xC1 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 31;
    
    // 0xD0 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 24;
    
    // 0xD1 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 25;
    
    // 0xD2 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 26;
    
    // 0xD3 /2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (2 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCL);
	newInstruction->encodingType = 27;
    
    // 0xC0 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 19;
    
    // 0xC1 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 31;
    
    // 0xD0 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 24;
    
    // 0xD1 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 25;
    
    // 0xD2 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 26;
    
    // 0xD3 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCR);
	newInstruction->encodingType = 27;
    
    // 0xC0 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 19;
    
    // 0xC1 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 31;
    
    // 0xD0 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 24;
    
    // 0xD1 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 25;
    
    // 0xD2 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 26;
    
    // 0xD3 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROL);
	newInstruction->encodingType = 27;
    
    // 0xC0 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 19;
    
    // 0xC1 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 31;
    
    // 0xD0 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 24;
    
    // 0xD1 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 25;
    
    // 0xD2 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 26;
    
    // 0xD3 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROR);
	newInstruction->encodingType = 27;
    
    // RCPPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x53
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x53], (newInstruction));

	AddChar(newInstruction->opcodes, 0x53);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCPPS);
	newInstruction->encodingType = 55;
    
    // RCPSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x53
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x53], (newInstruction));

	AddChar(newInstruction->opcodes, 0x53);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RCPSS);
	newInstruction->encodingType = 60;
    
    // RDMSR Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x32
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x32], (newInstruction));

	AddChar(newInstruction->opcodes, 0x32);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,RDMSR);
	newInstruction->encodingType = 0;
    
    // RDPMC Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x33
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x33], (newInstruction));

	AddChar(newInstruction->opcodes, 0x33);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,RDPMC);
	newInstruction->encodingType = 0;
    
    // RDTSC Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x31
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x31], (newInstruction));

	AddChar(newInstruction->opcodes, 0x31);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,RDTSC);
	newInstruction->encodingType = 0;
    
    // RDTSCP
    /////////////////////////////////////////////////////////
    // 0x0F 0x31
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,RDTSCP);
	newInstruction->encodingType = 0;
    
    // RET Instructions
    /////////////////////////////////////////////////////////
    // 0xC3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RET);
	newInstruction->encodingType = 0;
    
    // 0xCB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,RET);
	newInstruction->encodingType = 0;
    
    // 0xC2
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_BND_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RET);
	newInstruction->encodingType = 17; // FIX - Add RET to 17 same as 0
    
    // 0xCA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xCA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xCA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RET);
	newInstruction->encodingType = 17; // FIX - Add RET to 17 same as 0
    
    // ROUNDPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x09
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x09], (newInstruction));

	AddChar(newInstruction->opcodes, 0x09);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROUNDPD);
	newInstruction->encodingType = 149;
    
    // ROUNDPS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x08
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x08], (newInstruction));

	AddChar(newInstruction->opcodes, 0x08);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROUNDPS);
	newInstruction->encodingType = 149;
    
    // ROUNDSD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x0B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROUNDSD);
	newInstruction->encodingType = 151;
    
    // ROUNDSS Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x3A 0x0A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_3A_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,ROUNDSS);
	newInstruction->encodingType = 152;
    
    // RSM Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xAA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RSM);
	newInstruction->encodingType = 0;
    
    // RSQRTPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x52
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x52], (newInstruction));

	AddChar(newInstruction->opcodes, 0x52);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RSQRTPS);
	newInstruction->encodingType = 55;
    
    // RSQRTSS Instructions
    //////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x52
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x52], (newInstruction));

	AddChar(newInstruction->opcodes, 0x52);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,RSQRTSS);
	newInstruction->encodingType = 60;
    
    // SAHF Instructions
    //////////////////////////////////////////////////////////
    // 0x9E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF);
	AddPointer(newInstruction->inst,SAHF);
	newInstruction->encodingType = 0;
    
    // SAL/SAR/SHL/SHR Instructions
    /////////////////////////////////////////////////////////
    // 0xC0 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 19;
    
    // 0xC1 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 31;
    
    // 0xD0 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 24;
    
    // 0xD1 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 25;
    
    // 0xD2 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 26;
    
    // 0xD3 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHL);
	newInstruction->encodingType = 27;
    
    // 0xD0 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 24;
    
    // 0xD1 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 25;
    
    // 0xD2 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 26;
    
    // 0xD3 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 27;
    
    // 0xC0 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 19;
    
    // 0xC1 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHR);
	newInstruction->encodingType = 31;
    
    // 0xD0 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 24;
    
    // 0xD1 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 25;
    
    // 0xD2 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD2], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD2);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 26;
    
    // 0xD3 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD3], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD3);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 27;
    
    // 0xC0 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 19;
    
    // 0xC1 /7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (7 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SAR);
	newInstruction->encodingType = 31;
    
    // SBB Instructions
    /////////////////////////////////////////////////////////
    // 0x1C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 15;
    
    // 0x1D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 16;
    
    // 0x80 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 19;
    
    // 0x81 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 20;
    
    // 0x83 /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 31;
    
    // 0x18
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x18], (newInstruction));

	AddChar(newInstruction->opcodes, 0x18);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 10;
    
    // 0x19
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x19], (newInstruction));

	AddChar(newInstruction->opcodes, 0x19);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 2;
    
    // 0x1A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 9;
    
    // 0x1B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x1B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x1B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SBB);
	newInstruction->encodingType = 1;
    
    // SCAS Instructions
    //////////////////////////////////////////////////////////
    // 0xAE
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SCAS);
	newInstruction->encodingType = 120;
    
    // 0xAF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SCAS);
	newInstruction->encodingType = 121;
    
    // SETcc Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x90
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x90], (newInstruction));

	AddChar(newInstruction->opcodes, 0x90);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETO);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x91
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x91], (newInstruction));

	AddChar(newInstruction->opcodes, 0x91);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETNO);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x92
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x92], (newInstruction));

	AddChar(newInstruction->opcodes, 0x92);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETB);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x93
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x93], (newInstruction));

	AddChar(newInstruction->opcodes, 0x93);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETAE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x94
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x94], (newInstruction));

	AddChar(newInstruction->opcodes, 0x94);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x95
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x95], (newInstruction));

	AddChar(newInstruction->opcodes, 0x95);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETNE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x96
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x96], (newInstruction));

	AddChar(newInstruction->opcodes, 0x96);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETBE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x97
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x97], (newInstruction));

	AddChar(newInstruction->opcodes, 0x97);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETA);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x98
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x98], (newInstruction));

	AddChar(newInstruction->opcodes, 0x98);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETS);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x99
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x99], (newInstruction));

	AddChar(newInstruction->opcodes, 0x99);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETNS);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETP);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETNP);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETL);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETGE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETLE);
	newInstruction->encodingType = 34;
    
    // 0x0F 0x9F
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9F], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9F);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
    AddPointer(newInstruction->inst,SETG);
	newInstruction->encodingType = 34;
    
    // SFENCE Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0xAE 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SFENCE);
	newInstruction->encodingType = 0;
    
    // SGDT Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x01 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SGDT);
	newInstruction->encodingType = 43;
    
    // SHLD Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xA4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA4], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA4);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHLD);
	newInstruction->encodingType = 69;
    
    // 0x0F 0xA5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA5], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA5);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHLD);
	newInstruction->encodingType = 71;
    
    // SHRD Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xAC
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAC], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAC);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHRD);
	newInstruction->encodingType = 69;
    
    // 0x0F 0xAD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHRD);
	newInstruction->encodingType = 71;
    
    // SHUFPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0xC6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHUFPD);
	newInstruction->encodingType = 149;
    
    // SHUFPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0xC6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SHUFPS);
	newInstruction->encodingType = 149;
    
    // SIDT Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0x01 /1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SIDT);
	newInstruction->encodingType = 43;
    
    // SLDT Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0x00 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SLDT);
	newInstruction->encodingType = 21;
    
    // SMSW Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x01 /4
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (4 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SMSW);
	newInstruction->encodingType = 122;
    
    // SQRTPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x51
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x51], (newInstruction));

	AddChar(newInstruction->opcodes, 0x51);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SQRTPD);
	newInstruction->encodingType = 55;
    
    // SQRTPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x51
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x51], (newInstruction));

	AddChar(newInstruction->opcodes, 0x51);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SQRTPS);
	newInstruction->encodingType = 55;
    
    // SQRTSD Instructions
    /////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x51
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x51], (newInstruction));

	AddChar(newInstruction->opcodes, 0x51);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SQRTSD);
	newInstruction->encodingType = 57;
    
    // SQRTSS Instructions
    /////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x51
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x51], (newInstruction));

	AddChar(newInstruction->opcodes, 0x51);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SQRTSS);
	newInstruction->encodingType = 60;
    
    // STC Instructions
    /////////////////////////////////////////////////////////
    // 0xF9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STC);
	newInstruction->encodingType = 0;
    
    // STD Instructions
    //////////////////////////////////////////////////////////
    // 0xFD
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFD], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFD);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STD);
	newInstruction->encodingType = 0;
    
    // STI Instructions
    /////////////////////////////////////////////////////////
    // 0xFB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STI);
	newInstruction->encodingType = 0;
    
    // STMXCSR Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0xAE /3
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAE], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAE);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (3 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_RM_MEM | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STMXCSR);
	newInstruction->encodingType = 21;
    
    // STOS Instructions
    //////////////////////////////////////////////////////////
    // 0xAA
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAA], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAA);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STOS);
	newInstruction->encodingType = 120;
    
    // 0xAB
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xAB], (newInstruction));

	AddChar(newInstruction->opcodes, 0xAB);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_REP_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STOS);
	newInstruction->encodingType = 121;
    
    // STR Instructions
    //////////////////////////////////////////////////////////
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x00], (newInstruction));

	AddChar(newInstruction->opcodes, 0x00);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_DIGIT_REQ | (1 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,STR);
	newInstruction->encodingType = 21;
    
    // SUB Instructions
    /////////////////////////////////////////////////////////
    // 0x2C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 15;
    
    // 0x2D
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2D], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2D);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 16;
    
    // 0x80 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 19;
    
    // 0x81 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 20;
    
    // 0x83 /5
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (5 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 31;
    
    // 0x28
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x28], (newInstruction));

	AddChar(newInstruction->opcodes, 0x28);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 10;
    
    // 0x29
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x29], (newInstruction));

	AddChar(newInstruction->opcodes, 0x29);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 2;
    
    // 0x2A
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2A], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2A);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 9;
    
    // 0x2B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUB);
	newInstruction->encodingType = 1;
    
    // SUBPD Instructions
    //////////////////////////////////////////////////////////
    // 0x66 0x0F 0x5C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUBPD);
	newInstruction->encodingType = 55;
    
    // SUBPS Instructions
    //////////////////////////////////////////////////////////
    // NP 0x0F 0x5C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUBPS);
	newInstruction->encodingType = 55;
    
    // SUBSD Instructions
    //////////////////////////////////////////////////////////
    // 0xF2 0x0F 0x5C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F2_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUBSD);
	newInstruction->encodingType = 57;
    
    // SUBSS Instructions
    //////////////////////////////////////////////////////////
    // 0xF3 0x0F 0x5C
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x5C], (newInstruction));

	AddChar(newInstruction->opcodes, 0x5C);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_F3_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SUBSS);
	newInstruction->encodingType = 60;
    
    // SWAPGS Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0x01 0xF8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xF8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_64_BIT_ALW_X64 | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SWAPGS);
	newInstruction->encodingType = 0;
    
    // SYSCALL Instructions
    //////////////////////////////////////////////////////////
    // 0x0F 0x05
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x05], (newInstruction));

	AddChar(newInstruction->opcodes, 0x05);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_64_BIT_ALW_X64 | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SYSCALL);
	newInstruction->encodingType = 0;
    
    // SYSENTER Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x34
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x34], (newInstruction));

	AddChar(newInstruction->opcodes, 0x34);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SYSENTER);
	newInstruction->encodingType = 0;
    
    // SYSEXIT Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x35
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x35], (newInstruction));

	AddChar(newInstruction->opcodes, 0x35);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SYSEXIT);
	newInstruction->encodingType = 0;
    
    // SYSRET Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x07
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x07], (newInstruction));

	AddChar(newInstruction->opcodes, 0x07);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,SYSRET);
	newInstruction->encodingType = 0;
    
    // TEST Instructions
    /////////////////////////////////////////////////////////
    
    // 0xA8
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA8], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA8);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 15;
    
    // 0xA9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xA9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xA9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 16;
    
    // 0xF6 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF6], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF6);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 19;
    
    // 0xF7 /0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xF7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xF7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_DIGIT_REQ | (0 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 20;
    
    // 0x84
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x84], (newInstruction));

	AddChar(newInstruction->opcodes, 0x84);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 10;
    
    // 0x85
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x85], (newInstruction));

	AddChar(newInstruction->opcodes, 0x85);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,TEST);
	newInstruction->encodingType = 2;
    
    // UCOMISD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x2E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UCOMISD);
	newInstruction->encodingType = 57;
    
    // UCOMISS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x2E
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x2E], (newInstruction));

	AddChar(newInstruction->opcodes, 0x2E);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UCOMISS);
	newInstruction->encodingType = 60;
    
    // UD0/UD1/UD2 Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0xFF
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xFF], (newInstruction));

	AddChar(newInstruction->opcodes, 0xFF);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UD0);
	newInstruction->encodingType = 1;
    
    // 0x0F 0xB9
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xB9], (newInstruction));

	AddChar(newInstruction->opcodes, 0xB9);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UD1);
	newInstruction->encodingType = 1;
    
    // 0x0F 0x0B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x0B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x0B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64;
	AddPointer(newInstruction->inst,UD2);
	newInstruction->encodingType = 0;
    
    // UNPCKHPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x15
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x15], (newInstruction));

	AddChar(newInstruction->opcodes, 0x15);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UNPCKHPD);
	newInstruction->encodingType = 55;
    
    // UNPCKHPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x15
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x15], (newInstruction));

	AddChar(newInstruction->opcodes, 0x15);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UNPCKHPS);
	newInstruction->encodingType = 55;
    
    // UNPCKLPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x14
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x14], (newInstruction));

	AddChar(newInstruction->opcodes, 0x14);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UNPCKLPD);
	newInstruction->encodingType = 55;
    
    // UNPCKLPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x14
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x14], (newInstruction));

	AddChar(newInstruction->opcodes, 0x14);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,UNPCKLPS);
	newInstruction->encodingType = 55;
    
    // WAIT/FWAIT Instructions
    /////////////////////////////////////////////////////////
    // 0x9B
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x9B], (newInstruction));

	AddChar(newInstruction->opcodes, 0x9B);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,FWAIT);
	newInstruction->encodingType = 0;
    
    // WBINVD Instructions
    /////////////////////////////////////////////////////////
    // 0x0F 0x09
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x09], (newInstruction));

	AddChar(newInstruction->opcodes, 0x09);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,WBINVD);
	newInstruction->encodingType = 0;
    
    // WRMSR Instructions
    ////////////////////////////////////////////////////////
    // 0x0F 0x30
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x30], (newInstruction));

	AddChar(newInstruction->opcodes, 0x30);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,WRMSR);
	newInstruction->encodingType = 0;
    
    // XADD Instructions
    ////////////////////////////////////////////////////////
    // 0x0F 0xC0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC0], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XADD);
	newInstruction->encodingType = 10;
    
    // 0x0F 0xC1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xC1], (newInstruction));

	AddChar(newInstruction->opcodes, 0xC1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XADD);
	newInstruction->encodingType = 2;
    
    // XCHG Instructions
    /////////////////////////////////////////////////////////
    
    // 0x90
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x90], (newInstruction));

	AddChar(newInstruction->opcodes, 0x90);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_OPCODE_REG | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XCHG);
	newInstruction->encodingType = 32;
    
    // 0x86
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x86], (newInstruction));

	AddChar(newInstruction->opcodes, 0x86);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XCHG);
	newInstruction->encodingType = 9;
    
    // 0x87 
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x87], (newInstruction));

	AddChar(newInstruction->opcodes, 0x87);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XCHG);
	newInstruction->encodingType = 2;
    
    // XGETBV Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x01 0xD0
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xD0);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XGETBV);
	newInstruction->encodingType = 0;
    
    // XLAT Instructions
    /////////////////////////////////////////////////////////
    // 0xD7
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0xD7], (newInstruction));

	AddChar(newInstruction->opcodes, 0xD7);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XLAT);
	newInstruction->encodingType = 119;
    
    // XOR Instructions
    /////////////////////////////////////////////////////////
    // 0x34
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x34], (newInstruction));

	AddChar(newInstruction->opcodes, 0x34);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 15;
    
    // 0x35
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x35], (newInstruction));

	AddChar(newInstruction->opcodes, 0x35);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 16;
    
    // 0x80 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x80], (newInstruction));

	AddChar(newInstruction->opcodes, 0x80);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 19;
    
    // 0x81 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x81], (newInstruction));

	AddChar(newInstruction->opcodes, 0x81);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 20;
    
    // 0x83 /6
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x83], (newInstruction));

	AddChar(newInstruction->opcodes, 0x83);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_DIGIT_REQ | (6 << INSTRUCTION_MASK_DIGIT_SHF) | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 31;
    
    // 0x30
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x30], (newInstruction));

	AddChar(newInstruction->opcodes, 0x30);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 10;
    
    // 0x31
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x31], (newInstruction));

	AddChar(newInstruction->opcodes, 0x31);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 2;
    
    // 0x32
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x32], (newInstruction));

	AddChar(newInstruction->opcodes, 0x32);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 9;
    
    // 0x33
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x33], (newInstruction));

	AddChar(newInstruction->opcodes, 0x33);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_LOCK_ALW | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XOR);
	newInstruction->encodingType = 1;
    
    // XORPD Instructions
    /////////////////////////////////////////////////////////
    // 0x66 0x0F 0x57
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x57], (newInstruction));

	AddChar(newInstruction->opcodes, 0x57);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_MAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XORPD);
	newInstruction->encodingType = 55;
    
    // XORPS Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x57
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x57], (newInstruction));

	AddChar(newInstruction->opcodes, 0x57);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XORPS);
	newInstruction->encodingType = 55;
    
    // XSETBV Instructions
    /////////////////////////////////////////////////////////
    // NP 0x0F 0x01 0xD1
    newInstruction = CreateInstruction();
	AddPointer(newDisassembler->instructionList[0x01], (newInstruction));

	AddChar(newInstruction->opcodes, 0x01);
	AddChar(newInstruction->opcodes, 0xD1);
	newInstruction->requirements = newInstruction->requirements | INSTRUCTION_MASK_66_BAN | INSTRUCTION_MASK_F2_BAN | INSTRUCTION_MASK_F3_BAN | INSTRUCTION_MASK_0F_EXT | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (3 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
	AddPointer(newInstruction->inst,XSETBV);
	newInstruction->encodingType = 0;
    
    return newDisassembler;
}

void DestroyDisassembler(struct Disassembler *disassembler)
{
	for(uint64_t i = 0; i < disassemblerArraySize; i++)
	{
		struct PointerList *currentPL = (struct PointerList*)disassembler->instructionList[i];
				
		for(uint64_t x = 0; x < currentPL->count; x++)
		{
			struct Instruction *currentI = (struct Instruction*)currentPL->items[x];
			DestroyInstruction(currentI);
		}
		DestroyPointerList(currentPL);
	}
    MemoryFree(disassembler->instructionList, sizeof(void*) * disassemblerArraySize);
    
    //expectedPrefixes
    for(uint64_t i = 0; i < disassembler->expectedPrefixes->count; i++)
    {
        DestroyCharList(disassembler->expectedPrefixes->items[i]);
    }
    DestroyPointerList(disassembler->expectedPrefixes);
    
    DestroyPointerList(disassembler->toDisassemble);    
    
    for(int i = 0; i < disassembler->disassembled->count; i++)
    {
        struct Function *cF = (struct Function*)disassembler->disassembled->items[i];
        
        DestroyFunction(cF);
    }
    
    DestroyPointerList(disassembler->disassembled);     
    
    
    for(int i = 0; i < disassembler->functionSymbols->count; i++)
    {
        struct Function *cF = (struct Function*)disassembler->functionSymbols->items[i];
        
        DestroyFunction(cF);
    }
    
    DestroyPointerList(disassembler->functionSymbols);  
    
    
    DestroyPointerList(disassembler->functionsToAdd);
    DestroyRegisterEncodingTable(disassembler->registerEncodingTable);
    MemoryFree(disassembler, sizeof(struct Disassembler));
}

void Disassemble(struct CharList *file, struct PEObjectFile *pe, uint64_t offset, struct Disassembler *disassembler,  uint16_t magic)
{
    struct Function *function1 = CreateFunction();
    function1->offset = offset;
    function1->start = offset;
    function1->symbol = strclone("_main");
    
    AddPointer(disassembler->toDisassemble, function1);
    
    while(disassembler->toDisassemble->count > 0)
    {
        DisassembleFunction(file, pe, disassembler->toDisassemble->items[0], disassembler, magic);
        
        AddCurrentFunctionToDisassembledOrSymbols(disassembler);
        AddFunctionsToDisassemble(file, disassembler);
        
    }
        RemoveSubFunctions(disassembler); 
    
    
    //printf("Functions:\n");
//     for(int i = 0; i < disassembler->disassembled->count; i++)
//     {
//         struct Function *cFunc = (struct Function*) disassembler->disassembled->items[i];
        //printf("%s: 0x%llX - 0x%llX\n", cFunc->symbol, (unsigned long long)cFunc->start, (unsigned long long)cFunc->offset);
//     }
    
    //printf("\nSymbols:\n");
//     for(int i = 0; i < disassembler->functionSymbols->count; i++)
//     {
//         struct Function *cFunc = (struct Function*) disassembler->functionSymbols->items[i];
        //printf("%s: 0x%llX - 0x%llX\n", cFunc->symbol, (unsigned long long)cFunc->start, (unsigned long long)cFunc->offset);
//     }
}

void GetPrefixes(uint16_t magic, struct CharList *file, struct Function *func, struct FunctionLine *funcLine)
{
    funcLine->status = 0;
    
    bool escapeCodeFound = false;
    bool npOpcodeFound = false; // this refers to  66, F2, F3. Even though NP means that these Opcodes are banned a better name i do not know.
    
    while(true)
    {
        bool prefixFound = false;
        char * val = NULL;
        switch(file->chars[func->offset])
        {
            case(0xF0):
            {
                val = uintToHex(0xF0);
                funcLine->status = funcLine->status | FLINE_MASK_F0;
                func->offset += 1;
                prefixFound = true;
                break;
            }
            case(0xF2):
            {
                val = uintToHex(0xF2);
                npOpcodeFound = true;
                funcLine->status = funcLine->status | FLINE_MASK_F2;
                func->offset += 1;
                prefixFound = true;
                break;
            }
            case(0xF3):
            {
                val = uintToHex(0xF3);
                npOpcodeFound = true;
                funcLine->status = funcLine->status | FLINE_MASK_F3;
                func->offset += 1;
                prefixFound = true;
                break;
            }
            case(0x2E):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x2E);
                    funcLine->status = funcLine->status | FLINE_MASK_2E;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x36):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x36);
                    funcLine->status = funcLine->status | FLINE_MASK_36;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x3E):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x3E);
                    funcLine->status = funcLine->status | FLINE_MASK_3E;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x26):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x26);
                    funcLine->status = funcLine->status | FLINE_MASK_26;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x64):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x64);
                    funcLine->status = funcLine->status | FLINE_MASK_64;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x65):
            {
                if(!escapeCodeFound)
                {
                    val = uintToHex(0x65);
                    funcLine->status = funcLine->status | FLINE_MASK_65;
                    func->offset += 1;
                    prefixFound = true;
                }
                break;
            }
            case(0x66):
            {
                val = uintToHex(0x66);
                npOpcodeFound = true;
                funcLine->status = funcLine->status | FLINE_MASK_66;
                func->offset += 1;
                prefixFound = true;
                break;
            }
            case(0x67):
            {
                val = uintToHex(0x67);
                funcLine->status = funcLine->status | FLINE_MASK_67;
                func->offset += 1;
                prefixFound = true;
                break;
            }
            case 0x40 ... 0x4F:
            {
                if(magic == magic64)
                {
                    bool escapePresent = funcLine->status & (FLINE_MASK_0F | FLINE_MASK_0F_38 | FLINE_MASK_0F_3A | FLINE_MASK_EVEX | FLINE_MASK_VEX);
                    
                    if(!escapePresent)
                    {
                        uint8_t curPref = file->chars[func->offset];
                        val = uintToHex(curPref);
                        
                        if(((curPref >> 3) & 0x1) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_W;
                        if(((curPref >> 2) & 0x1) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_R;
                        if(((curPref >> 1) & 0x1) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_X;
                        if((curPref & 0x1) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_B;
                        
                        funcLine->status = funcLine->status | FLINE_MASK_REX;
                        func->offset += 1;
                        prefixFound = true;
                    }
                }
                break;
            }
            case(0xC5):
            {
                if( !escapeCodeFound && !npOpcodeFound)
                {
                    if((magic == magic32 && (file->chars[func->offset + 1] & 0xC0) == 0xC0) || magic == magic64)
                    {
                        prefixFound = true;
                    }
                    
                    
                    if(prefixFound)
                    {
                        val = uintToHex(*(uint16_t*)(file->chars + func->offset));
                        if(((~(file->chars[func->offset+1] >> 7) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_R;
                        
                        uint64_t vvvv = file->chars[func->offset+1];
                        funcLine->status = funcLine->status | ((~(vvvv >> 3) & 0x1F) << FLINE_MASK_VVVV_SHF);
                        
                        if(((file->chars[func->offset+1] >> 2) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_L;
                        
                        switch(file->chars[func->offset+1] & 0x3)
                        {
                            case(1):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_66;
                                break;
                            }
                            case(2):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F3;
                                break;
                            }
                            case(3):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F2;
                                break;
                            }
                        }
                        
                        funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F; //This is selected by default
                        
                        funcLine->status = funcLine->status | FLINE_MASK_VEX;
                        func->offset += 2;
                    }
                }
                
                break;
            }
            case(0xC4):
            {
                if( !escapeCodeFound && !npOpcodeFound)
                {
                    if((magic == magic32 && (file->chars[func->offset + 1] & 0xC0) == 0xC0) || magic == magic64)
                    {
                        prefixFound = true;
                    }
                    
                    if(prefixFound)
                    {
                        val = uintToHex((*(uint32_t*)(file->chars + func->offset)) & 0xFFFFFF);
                        if(((~(file->chars[func->offset+1] >> 7) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_R;
                        if(((~(file->chars[func->offset+1] >> 6) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_X;
                        if(((~(file->chars[func->offset+1] >> 5) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_B;
                        
                        switch(file->chars[func->offset+1] & 0x1F)
                        {
                            case(1):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F;
                                break;
                            }
                            case(2):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F_38;
                                break;
                            }
                            case(3):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F_3A;
                                break;
                            }
                        }
                        
                        if(((file->chars[func->offset+2] >> 7) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_W;
                        
                        uint64_t vvvv = file->chars[func->offset+2];
                        funcLine->status = funcLine->status | ((~(vvvv >> 3) & 0x1F) << FLINE_MASK_VVVV_SHF);
                        
                        if(((file->chars[func->offset+2] >> 2) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_L;
                        
                        switch(file->chars[func->offset+2] & 0x3)
                        {
                            case(1):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_66;
                                break;
                            }
                            case(2):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F3;
                                break;
                            }
                            case(3):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F2;
                                break;
                            }
                        }
                        
                        funcLine->status = funcLine->status | FLINE_MASK_VEX;
                        func->offset += 3;
                    }
                }
                break;
            }
            case(0x62):
            {
                if( !escapeCodeFound && !npOpcodeFound)
                {
                    if((magic == magic32 && (file->chars[func->offset + 1] & 0xC0) == 0xC0) || magic == magic64)
                    {
                        prefixFound = true;
                    }
                    
                    if(prefixFound)
                    {
                        val = uintToHex((*(uint32_t*)(file->chars + func->offset)));
                        // not sure about the inversion of bits in this evex prefix
                        if(((~(file->chars[func->offset+1] >> 7) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_R;
                        if((~(file->chars[func->offset+1] >> 6) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_X;
                        if(((~(file->chars[func->offset+1] >> 5) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_B;
                        if(((~(file->chars[func->offset+1] >> 4) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_R_PRIME;
                        
                        switch(file->chars[func->offset+1] & 0x3)
                        {
                            case(1):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F;
                                break;
                            }
                            case(2):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F_38;
                                break;
                            }
                            case(3):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_0F_3A;
                                break;
                            }
                        }
                        
                        if(((file->chars[func->offset+2] >> 7) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_W;
                        
                        uint64_t vvvv = file->chars[func->offset+2];
                        funcLine->status = funcLine->status | ((~(vvvv >> 3) & 0x1F) << FLINE_MASK_VVVV_SHF);
                        
                        
                        switch(file->chars[func->offset+2] & 0x3)
                        {
                            case(1):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_66;
                                break;
                            }
                            case(2):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F3;
                                break;
                            }
                            case(3):
                            {
                                funcLine->status = funcLine->status | FLINE_MASK_E_VEX_F2;
                                break;
                            }
                        }
                        
                        if(((file->chars[func->offset+3] >> 7) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_EVEX_Z;
                        if(((file->chars[func->offset+3] >> 6) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_L_PRIME;
                        if(((file->chars[func->offset+3] >> 5) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_L;
                        if(((file->chars[func->offset+3] >> 4) & 0x01) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_EVEX_B;
                        if(((~(file->chars[func->offset+3] >> 3) & 0x01)) == 1)
                            funcLine->status = funcLine->status | FLINE_MASK_V_PRIME;
                        
                        uint64_t aaa = file->chars[func->offset+3];
                        funcLine->status = funcLine->status | (((aaa) & 0x7) << FLINE_MASK_AAA_SHF);
                        
                        
                        
                        funcLine->status = funcLine->status | FLINE_MASK_EVEX;
                        func->offset += 4;
                    }
                }
                break;
            }
            case(0x0F):
            {
                escapeCodeFound = true;
                if(file->chars[func->offset+1] == 0x38)
                {
                    funcLine->status = funcLine->status | FLINE_MASK_0F_38;
                    func->offset += 2;
                    prefixFound = true;
                    break;
                }
                
                if(file->chars[func->offset+1] == 0x3A)
                {
                    funcLine->status = funcLine->status | FLINE_MASK_0F_3A;
                    func->offset += 2;
                    prefixFound = true;
                    break;
                }
                
                funcLine->status = funcLine->status | FLINE_MASK_0F;
                prefixFound = true;
                func->offset += 1;
                break;
            }
        }
        if(!prefixFound)
        {
            break;
        }
		
        if(val != NULL)
		{
			strfrass(&funcLine->operationString, strconcat(funcLine->operationString, val));
			strfree(val);
		}
    }
}


struct Instruction* GetInstruction(uint16_t magic, struct PEObjectFile *pe, struct CharList *file, struct Function *func, struct FunctionLine *funcLine, struct Disassembler *disassembler)
{
    struct Instruction *returnInstruction = NULL;
    
    for(uint64_t i = 0; i < disassemblerArraySize; i++) // might be able to skip this by using the first byte of opcodes to select array item
    {
//         struct PointerList *functionList = disassembler->instructionList[i];
        
        //NEW
        struct PointerList *originalFunctionList = disassembler->instructionList[i];
        struct PointerList *functionList = CreatePointerList();
        
        uint8_t opcodeLength = 0;
        
        //This adds a little extra processing but meh should still be fast enough and *******longer opcodes are processed first******* THIS MIGHT BE COMPLETELY UNNECESSARY
        for(uint64_t fl = 0; fl < originalFunctionList->count; fl++)
        {
            struct Instruction *currentInstruction = originalFunctionList->items[fl];
            
            if(currentInstruction->opcodes->count > opcodeLength)
            {
                opcodeLength = currentInstruction->opcodes->count;
            }
        }
        
        while(opcodeLength > 0)
        {
            for(uint64_t fl = 0; fl < originalFunctionList->count; fl++)
            {
                struct Instruction *currentInstruction = originalFunctionList->items[fl];
                
                if(currentInstruction->opcodes->count == opcodeLength)
                {
                    AddPointer(functionList, currentInstruction);
                }
            }
            opcodeLength--;
        }
        //NEW
        
        bool canExit = false;
        
        for(uint64_t fl = 0; fl < functionList->count; fl++)
        {
            struct Instruction *currentInstruction = functionList->items[fl];
            
            bool instructionFound = true;
            
            bool opcodeRegisterRequired = (currentInstruction->requirements & INSTRUCTION_MASK_OPCODE_REG) == INSTRUCTION_MASK_OPCODE_REG;
            
            for(uint64_t x = 0; x < currentInstruction->opcodes->count; x++)
            {
                
                if(x == (currentInstruction->opcodes->count - 1) && opcodeRegisterRequired)
                {
                    bool opcodeRegFound = (file->chars[func->offset + x] & 0xF8) == currentInstruction->opcodes->chars[x];
                    
                    if(file->chars[func->offset + x] != currentInstruction->opcodes->chars[x] && !opcodeRegFound)
                    {
                        instructionFound = false;
                        break;
                    }
                }
                else
                {
                    if(file->chars[func->offset + x] != currentInstruction->opcodes->chars[x] )
                    {
                        instructionFound = false;
                        break;
                    }
                }
                
            }
            
            //New Instruction Supported             //FIX - This will have to change when 16 bit is implemented and then the requirements might have to change aswell
            bool any64 =    ((currentInstruction->requirements & INSTRUCTION_MASK_16_BIT_ALW_X64) == INSTRUCTION_MASK_16_BIT_ALW_X64) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X64) == INSTRUCTION_MASK_32_BIT_ALW_X64) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_64_BIT_ALW_X64) == INSTRUCTION_MASK_64_BIT_ALW_X64);
                            
            bool any32 =    ((currentInstruction->requirements & INSTRUCTION_MASK_16_BIT_ALW_X86) == INSTRUCTION_MASK_16_BIT_ALW_X86) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X86) == INSTRUCTION_MASK_32_BIT_ALW_X86) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_64_BIT_ALW_X86) == INSTRUCTION_MASK_64_BIT_ALW_X86);
                            
            bool any16 =    ((currentInstruction->requirements & INSTRUCTION_MASK_16_BIT_ALW_X16) == INSTRUCTION_MASK_16_BIT_ALW_X16) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X16) == INSTRUCTION_MASK_32_BIT_ALW_X16) ||
                            ((currentInstruction->requirements & INSTRUCTION_MASK_64_BIT_ALW_X16) == INSTRUCTION_MASK_64_BIT_ALW_X16);
            
            if(magic == magic64)
            {
                if(!any64)
                {
                    instructionFound = false;
                }
            }
            else
            {
                if(!any32 && !any16)
                {
                    instructionFound = false;
                }
            }
            //New Instruction Supported
            
            bool man66 = ((currentInstruction->requirements & INSTRUCTION_MASK_66_MAN) == INSTRUCTION_MASK_66_MAN) && (((funcLine->status & FLINE_MASK_66) != FLINE_MASK_66) && ((funcLine->status & FLINE_MASK_E_VEX_66) != FLINE_MASK_E_VEX_66)); // true if mandatory prefix is required but not present
            bool manF2 = ((currentInstruction->requirements & INSTRUCTION_MASK_F2_MAN) == INSTRUCTION_MASK_F2_MAN) && (((funcLine->status & FLINE_MASK_F2) != FLINE_MASK_F2) && ((funcLine->status & FLINE_MASK_E_VEX_F2) != FLINE_MASK_E_VEX_F2));
            bool manF3 = ((currentInstruction->requirements & INSTRUCTION_MASK_F3_MAN) == INSTRUCTION_MASK_F3_MAN) && (((funcLine->status & FLINE_MASK_F3) != FLINE_MASK_F3) && ((funcLine->status & FLINE_MASK_E_VEX_F3) != FLINE_MASK_E_VEX_F3));
            
            if(man66 || manF2 || manF3)
            {
                instructionFound = false;
            }
            
            bool ban66 = ((currentInstruction->requirements & INSTRUCTION_MASK_66_BAN) == INSTRUCTION_MASK_66_BAN) && ((funcLine->status & FLINE_MASK_66) == FLINE_MASK_66);//true if banned prefix is present
            bool banF2 = ((currentInstruction->requirements & INSTRUCTION_MASK_F2_BAN) == INSTRUCTION_MASK_F2_BAN) && ((funcLine->status & FLINE_MASK_F2) == FLINE_MASK_F2);
            bool banF3 = ((currentInstruction->requirements & INSTRUCTION_MASK_F3_BAN) == INSTRUCTION_MASK_F3_BAN) && ((funcLine->status & FLINE_MASK_F3) == FLINE_MASK_F3);
            
            if(ban66 || banF2 || banF3)
            {
                instructionFound = false;
            }
            
            //experimental
            
            bool esc0F = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_EXT) == INSTRUCTION_MASK_0F_EXT) != (((funcLine->status & FLINE_MASK_0F) == FLINE_MASK_0F) || ((funcLine->status & FLINE_MASK_E_VEX_0F) == FLINE_MASK_E_VEX_0F)); // true if escape code not present but is required
            bool esc0F38 = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_38_EXT) == INSTRUCTION_MASK_0F_38_EXT) != (((funcLine->status & FLINE_MASK_0F_38) == FLINE_MASK_0F_38) || ((funcLine->status & FLINE_MASK_E_VEX_0F_38) == FLINE_MASK_E_VEX_0F_38));
            bool esc0F3A = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_3A_EXT) == INSTRUCTION_MASK_0F_3A_EXT) != (((funcLine->status & FLINE_MASK_0F_3A) == FLINE_MASK_0F_3A) || ((funcLine->status & FLINE_MASK_E_VEX_0F_3A) == FLINE_MASK_E_VEX_0F_3A));
            
//             bool esc0F = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_EXT) == INSTRUCTION_MASK_0F_EXT) && (((funcLine->status & FLINE_MASK_0F) != FLINE_MASK_0F) && ((funcLine->status & FLINE_MASK_E_VEX_0F) != FLINE_MASK_E_VEX_0F)); // true if escape code not present but is required
//             bool esc0F38 = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_38_EXT) == INSTRUCTION_MASK_0F_38_EXT) && (((funcLine->status & FLINE_MASK_0F_38) != FLINE_MASK_0F_38) && ((funcLine->status & FLINE_MASK_E_VEX_0F_38) != FLINE_MASK_E_VEX_0F_38));
//             bool esc0F3A = ((currentInstruction->requirements & INSTRUCTION_MASK_0F_3A_EXT) == INSTRUCTION_MASK_0F_3A_EXT) && (((funcLine->status & FLINE_MASK_0F_3A) != FLINE_MASK_0F_3A) && ((funcLine->status & FLINE_MASK_E_VEX_0F_3A) != FLINE_MASK_E_VEX_0F_3A));
            
            if(esc0F  || esc0F38 || esc0F3A)
            {
                instructionFound = false;
            }
            
            bool needW   =   ((currentInstruction->requirements & INSTRUCTION_MASK_E_VEX_W) == INSTRUCTION_MASK_E_VEX_W) && ((funcLine->status & FLINE_MASK_W) != FLINE_MASK_W); //true if requirement not met
            bool ignW   =   ((currentInstruction->requirements & INSTRUCTION_MASK_E_VEX_WIG) == INSTRUCTION_MASK_E_VEX_WIG); //true if W can be ignored
            
            bool needL = ((currentInstruction->requirements & INSTRUCTION_MASK_E_VEX_L) == INSTRUCTION_MASK_E_VEX_L) && ((funcLine->status & FLINE_MASK_L) != FLINE_MASK_L);
            bool needLP = ((currentInstruction->requirements & INSTRUCTION_MASK_E_VEX_L_PRIME) == INSTRUCTION_MASK_E_VEX_L_PRIME) && ((funcLine->status & FLINE_MASK_L_PRIME) != FLINE_MASK_L_PRIME);
            bool ignL = ((currentInstruction->requirements & INSTRUCTION_MASK_E_VEX_LLIG) == INSTRUCTION_MASK_E_VEX_LLIG);
            
            bool needZ = ((currentInstruction->requirements & INSTRUCTION_MASK_EVEX_Z) == INSTRUCTION_MASK_EVEX_Z) != ((funcLine->status & FLINE_MASK_EVEX_Z) != FLINE_MASK_EVEX_Z); //true if required z is not the same as z in the current function
            bool reqZ = ((currentInstruction->requirements & INSTRUCTION_MASK_EVEX_Z_REQ) == INSTRUCTION_MASK_EVEX_Z_REQ); //true if z is required
            
            bool needB = ((currentInstruction->requirements & INSTRUCTION_MASK_EVEX_B) == INSTRUCTION_MASK_EVEX_B) != ((funcLine->status & FLINE_MASK_EVEX_B) != FLINE_MASK_EVEX_B); //true if required b is not the same as b in the current function
            bool reqB = ((currentInstruction->requirements & INSTRUCTION_MASK_EVEX_B_REQ) == INSTRUCTION_MASK_EVEX_B_REQ); //true if b is required
            
            if( (needW && !ignW) || ((needL || needLP) && !ignL) || (needZ && reqZ) || (needB && reqB))
            {
                instructionFound = false;
            }
            
            if(currentInstruction->requirements & INSTRUCTION_MASK_EVEX_AAA_REQ == INSTRUCTION_MASK_EVEX_AAA_REQ)
            {
                uint8_t requiredOpmask = (uint8_t)((currentInstruction->requirements & INSTRUCTION_MASK_EVEX_AAA) >> INSTRUCTION_MASK_EVEX_AAA_SHF);
                
                uint8_t foundOpmask = (uint8_t)((funcLine->status & FLINE_MASK_AAA) >> FLINE_MASK_AAA_SHF);
                
                if(requiredOpmask != foundOpmask)
                {
                    instructionFound = false;
                }
            }
            
            
            if((currentInstruction->requirements & INSTRUCTION_MASK_DIGIT_REQ) == INSTRUCTION_MASK_DIGIT_REQ)
            {
                uint8_t requiredDigit = (uint8_t)((currentInstruction->requirements & INSTRUCTION_MASK_DIGIT) >> INSTRUCTION_MASK_DIGIT_SHF);
                
                uint8_t foundDigit = (file->chars[func->offset + currentInstruction->opcodes->count] >> 3) & 0x7;
                
                if(requiredDigit != foundDigit)
                {
                    instructionFound = false;
                }
            }
            
            uint8_t mod = (file->chars[func->offset + currentInstruction->opcodes->count] >> 6) & 0x3;
            
            if(((currentInstruction->requirements & INSTRUCTION_MASK_RM_MEM) == INSTRUCTION_MASK_RM_MEM) && mod == 3)
            {
                instructionFound = false;
            }
            
            if(((currentInstruction->requirements & INSTRUCTION_MASK_RM_REG) == INSTRUCTION_MASK_RM_REG) && mod != 3)
            {
                instructionFound = false;
            }
            
            if(instructionFound)
            {
                returnInstruction = currentInstruction;
                canExit = true;
                break;
            }
        }
        //NEW
        DestroyPointerList(functionList);
        //NEW
        
        if(canExit)
        {
            break;
        }
    }
    
    if(returnInstruction == NULL)
    {
        uint64_t rva = GetRVA(pe->sections, func->offset);
        rva += pe->optionalHeader->imageBase;
        printf("Unknown Opcode @ byte:0x%lX - 0x%lX -- 0x%X", func->offset, rva, file->chars[func->offset]);
    }
    
    return returnInstruction;
}

void DisassembleFunction(struct CharList *file, struct PEObjectFile *pe, struct Function *func, struct Disassembler *disassembler, uint16_t magic)
{
	bool breakout;
	unsigned char* fileData = file->chars;
    
//     printf("0x%lX", func->offset);
    
	while(true)
	{
        struct FunctionLine *line = CreateFunctionLine();
        line->offset = func->offset;
        line->operationString = strclone("");
        
        bool exitDisassemble = false;
		struct Instruction *selectedInstruction = NULL;
			
        
        
        
#if ShowLocation
        uint64_t finalDest = GetRVA(pe->sections, func->offset); 
        finalDest += pe->optionalHeader->imageBase;
        char *functionOffset = uintToHex(finalDest); //func->offset
        
        strfrass(&line->operationString, strconcat(line->operationString, functionOffset));
        strfree(functionOffset);
        
        strfrass(&line->operationString, strconcat(line->operationString, " / "));
        
        functionOffset = uintToHex(func->offset);
        
        strfrass(&line->operationString, strconcat(line->operationString, functionOffset));
        strfree(functionOffset);
#endif
        
        
        strfrass(&line->operationString, strconcat(line->operationString, " - "));
        
        GetPrefixes(magic, file, func, line);
        selectedInstruction = GetInstruction(magic, pe, file, func, line, disassembler);
        
        
        if(selectedInstruction != NULL)
        {
            AddOpcodeDetails(magic, pe, file, func, line, selectedInstruction, disassembler);
            func->offset += selectedInstruction->opcodes->count;
            
            switch(selectedInstruction->encodingType)
            {
                case(0):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    if(strequal(selectedInstruction->inst->items[0],RET))
                    {
                        exitDisassemble = true;
                    }
                    
                    break;
                }
                case(1):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(2):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(3):
                {
//                     uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
//                     strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    strfree(reg1.result);
                    break;
                }
                /*case(4):
                {
                    break;
                }*/
                case(5):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_SREG, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                    break;
                }
                case(6):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_SREG, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }/*
                case(7):
                {
                    struct AllowedEncoding enc;
                    enc.bits16 = true;
                    enc.bits32 = true;
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    func->offset += 1;
                    struct ModRegRmResult emrrResult = GetRegisterEncoding(mrs, file, func->offset, prefixes, magic, enc, 32, disassembler->registerEncodingTable);
                    
                    func->offset = emrrResult.finaloffset;
                    
                    uint8_t imm;
                    
                    if(strcontains(emrrResult.reg2.value,"["))
                    {
                        switch(emrrResult.reg1.width)
                        {
                            case(8):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("BYTE PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(16):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("WORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(32):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("DWORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(64):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("QWORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                        }
                    }
                    
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg1.value));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg2.value));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(emrrResult.reg2.value);
                    strfree(emrrResult.reg1.value);
                    break;
                }
                case(8):
                {
                    struct AllowedEncoding enc;
                    enc.bits16 = true;
                    enc.bits32 = true;
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    func->offset += 1;
                    struct ModRegRmResult emrrResult = GetRegisterEncoding(mrs, file, func->offset, prefixes, magic, enc, 32, disassembler->registerEncodingTable);
                    
                    func->offset = emrrResult.finaloffset;
                    
                    uint32_t imm;
                    
                    if(strcontains(emrrResult.reg2.value,"["))
                    {
                        switch(emrrResult.reg1.width)
                        {
                            case(8):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("BYTE PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(16):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("WORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(32):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("DWORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                            case(64):
                            {
                                strfrass(&emrrResult.reg2.value,strconcat("QWORD PTR ",emrrResult.reg2.value));
                                break;
                            }
                        }
                    }
                    
                    if(magic == magic64)
                    {
                        if(mrs.ext.extendOperand)
                        {
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                        else
                        {
                            if(mrs.pref.operandPrefix)
                            {
                                imm = *((uint16_t*)(file->chars+func->offset));
                                func->offset += 2;
                            }
                            else
                            {
                                imm = *((uint32_t*)(file->chars+func->offset));
                                func->offset += 4;
                            }
                        }
                    }
                    else
                    {
                        if(mrs.pref.operandPrefix)
                        {
                            imm = *((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                        }
                        else
                        {
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg1.value));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg2.value));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(emrrResult.reg2.value);
                    strfree(emrrResult.reg1.value);
                    break;
                }*/
                case(9):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    strfree(reg1.result);
                    break;
                }
                case(10):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    strfree(reg1.result);
                    break;
                }
                case(11):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    
                    struct Instruction *fakeInstruction = CreateInstruction();
                    AddChar(fakeInstruction->opcodes, 0x00);
                    fakeInstruction->requirements = fakeInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
                    
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                    }
                    
                    if(strcontains(reg2.result,"["))
                    {
                        strfrass(&reg2.result,strconcat("BYTE PTR ",reg2.result));
                    }
                    
                    DestroyInstruction(fakeInstruction);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    strfree(reg1.result);
                    break;
                }
                case(12):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    
                    struct Instruction *fakeInstruction = CreateInstruction();
                    AddChar(fakeInstruction->opcodes, 0x00);
                    fakeInstruction->requirements = fakeInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                    }
                    
                    if(strcontains(reg2.result,"["))
                    {
                        strfrass(&reg2.result,strconcat("WORD PTR ",reg2.result));
                    }
                    
                    DestroyInstruction(fakeInstruction);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    strfree(reg1.result);
                    break;
                }
                case(13):
                {                    
                    struct FinalRegisterResult reg1;
                    uint8_t registerIndicator1 = file->chars[func->offset-1] & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_OPCODE);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    break;
                }/*
                case(14):
                {
                    uint16_t imm = *((uint16_t*)(file->chars+func->offset));
                    func->offset += 2;
                    
                    uint8_t imm8 = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    immString = uintToHex(imm8);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }*/
                case(15):
                {
                    uint8_t imm8 = *((uint8_t*)(file->chars+func->offset));
                    
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "AL,0x"));
                    
                    char *immString = uintToHex(imm8);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }
                case(16):
                {
                    uint32_t imm;        //FIX - this may need to change back : int32_t
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   //FIX - ISNT this supposed to be wExtend
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                                imm = *((uint16_t*)(file->chars+func->offset));
                                func->offset += 2;
                            }
                            else
                            {
                                toPrint = "EAX";
                                imm = *((uint32_t*)(file->chars+func->offset));
                                func->offset += 4;
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                            imm = *((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                        }
                        else
                        {
                            toPrint = "EAX";
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }/*
                case(17):
                {
                    uint16_t imm = *((uint16_t*)(file->chars+func->offset));
                    func->offset += 2;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    if(strequal(selectedInstruction->inst,RET))
                    {
                        exitDisassemble = true;
                    }
                    
                    break;
                }*/
                case(18):
                {
                    uint8_t imm8 = *((uint8_t*)(file->chars+func->offset));
                    
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm8);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    
                    break;
                }
                case(19):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1; // for mod reg rm if not memory addressing
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "BYTE PTR "));
                    }
                    
                    uint8_t imm;
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(20):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1; // for mod reg rm if not memory addressing
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    }
                    
                    
                    char *registerWidth = "";
                    uint32_t imm;
                    

                    if(operandOverridePrefix)
                    {
                        imm = *((uint16_t*)(file->chars+func->offset));
                        func->offset += 2;
                        if(mod != 3)
                            registerWidth = "WORD PTR ";
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                        if(mod != 3)
                        {
                            if(!wExtend)
                                registerWidth = "DWORD PTR ";
                            else
                                registerWidth = "QWORD PTR ";
                        }
                    }
                    
                    if(strcontains(reg.result,"["))
                        strfrass(&line->operationString, strconcat(line->operationString, registerWidth));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfree(reg.result);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }
                case(21):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = 0;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                    }
                    
                    //FIX - May Need To Add Call/JMP Instruction Function add
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }/*
                case(22):
                {
                    break;
                }
                case(23):
                {
                    uint32_t imm;
                    
                    bool oprPref = false;
                    for(int p = 0; p < prefixes->count; p++)
                    {
                        struct CharList *currentCharList = (struct CharList*)prefixes->items[p];
                        
                        for(uint64_t cpref = 0; cpref < currentCharList->count; cpref++)
                        {
                            if(currentCharList->chars[cpref] == 0x66 && currentCharList->count == 1)
                            {
                                oprPref = true;
                                break;
                            }
                        }
                        if(oprPref)
                        {
                            break;
                        }
                    }
                    
                    
                    if(oprPref)
                    {
                        imm = *((uint16_t*)(file->chars+func->offset));
                        func->offset += 2;
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }*/
                case(24):
                {
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat("BYTE PTR ", reg.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",1\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(25):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    
                    struct FinalRegisterResult reg;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, reg.registerWidth));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x1\n"));
                    
                    strfree(reg2.result);
                    strfree(reg.result);
                    break;
                }
                case(26):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat("BYTE PTR ", reg.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",CL\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(27):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        
                        struct FinalRegisterResult reg2;
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_RM);
                        
                        strfrass(&line->operationString, strconcat(line->operationString, reg2.registerWidth));
                        strfree(reg2.result);
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",CL\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(28):
                {
                    uint8_t registerIndicator = (file->chars[func->offset - 1] & 7);
                    uint8_t imm;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_OPCODE);
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(29):
                {
                    uint64_t imm;
                    uint8_t registerIndicator = (file->chars[func->offset - 1] & 7);
                    
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_OPCODE);
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    
                    if(wExtend) 
                    {
                        if(operandOverridePrefix)
                        {
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                        else
                        {
                            imm = *((uint64_t*)(file->chars+func->offset));
                            func->offset += 8;
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            imm = *((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                        }
                        else
                        {
                            imm = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    
                    break;
                }
                case(30):
                {
                    uint8_t registerIndicator = file->chars[func->offset - 1] & 0x7;
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_OPCODE);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    break;
                }
                case(31):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    }
                    
                    uint8_t imm;
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(32):
                {
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    
                    uint8_t registerIndicator = file->chars[func->offset - 1] & 0x7;
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_OPCODE);
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    break;
                }
                case(33):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1; // for mod reg rm
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    }
                    
                    //FIX
                    
                    if(strcontains(selectedInstruction->inst->items[0],"JMP"))
                    {
                        exitDisassemble = true;
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    break;
                }
                case(34):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1; // for mod reg rm if not memory addressing
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "BYTE PTR "));
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(35):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    
                    if(mod == 3)
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_RM);
                        func->offset += 1; // for mod reg rm if not memory addressing
                    }
                    else
                    {
                        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "BYTE PTR "));
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(36): //FIX - 64 bit doesnt work
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    if(operandOverridePrefix)
                    {
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    else
                    {
                        strfrass(&line->operationString, strconcat(line->operationString, "FWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                }
                case(37):
                {
                    bool oprPref = false;
                    
                    int8_t callOffset;
                    
                    callOffset = *((int8_t*)(file->chars+func->offset));
                    
                    func->offset += 1;
                    
                    uint64_t finalDest = GetRVA(pe->sections, func->offset);
                    finalDest += pe->optionalHeader->imageBase;
                    
                    if(((callOffset >> 7) & 0x1) == 1)
                        finalDest -= (uint64_t)(callOffset * -1);
                    else
                        finalDest += (uint64_t)(callOffset & 0x7F);
                    
//                     finalDest = GetRawPosition(pe->sections, finalDest);
                    if(finalDest < (pe->optionalHeader->imageBase + pe->optionalHeader->sizeOfImage) && finalDest > pe->optionalHeader->imageBase)
                    {
                        uint64_t rawPosition = GetRawPosition(pe->sections, finalDest - pe->optionalHeader->imageBase); //new
                        
                        
                        if(rawPosition < file->count)
                        {
    #if AddFunctions==1
                            if(((char*)selectedInstruction->inst->items[0])[0] == 'J' || strcontains(selectedInstruction->inst->items[0],"JMP") || strcontains(selectedInstruction->inst->items[0],"CALL"))
                            {
                                
                                struct Function *newfunction = CreateFunction();
                                newfunction->offset = rawPosition; //finalDest
                                newfunction->start = rawPosition; //finalDest
                                
                                
                                char *tempString = strclone("function");
                                char *symbolCount = uintToString(disassembler->funcSymbolCount);
                                strfrass(&tempString, strconcat(tempString, symbolCount));
                                strfree(symbolCount);
                                disassembler->funcSymbolCount++;
                                
                                newfunction->symbol = tempString;
                                
                                
                                AddPointer(disassembler->functionsToAdd, newfunction);
                            }
    #endif
                        }
                    }
                    
                    if(strcontains(selectedInstruction->inst->items[0],"JMP"))
                    {
                        exitDisassemble = true;
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(finalDest); //(callOffset + func->offset)
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }
                case(38):
                {
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint64_t finalDest;
                    
                    if(!operandOverridePrefix)
                    {
                        int32_t callOffset = *((int32_t*)(file->chars+func->offset));
                        func->offset += 4;
                        
                        finalDest = GetRVA(pe->sections, func->offset); 
                        finalDest += pe->optionalHeader->imageBase;// new
                        
                        if(((callOffset >> 31) & 0x1) == 1)
                        {
                            finalDest -= (uint64_t)(callOffset * -1);
                        }
                        else
                        {
                            finalDest += (uint64_t)(callOffset & 0x7FFFFFFF);
                        }
//                         printf("callOffset: 0x%llX\n", (unsigned long long)callOffset);
                    }
                    else
                    {
                        int16_t callOffset = *((int16_t*)(file->chars+func->offset));
                        func->offset += 2;
                        
                        finalDest = GetRVA(pe->sections, func->offset); // finalDest = func->offset;
                        if(((callOffset >> 15) & 0x1) == 1)
                        {
                            finalDest -= (uint64_t)(callOffset * -1);
                        }
                        else
                        {
                            finalDest += (uint64_t)(callOffset & 0x7FFF);
                        }
//                         printf("callOffset: 0x%llX\n", (unsigned long long)callOffset);
                    }
                    
//                     if(selectedInstruction != NULL)
//                     {
//                         printf("%s\n", line->operationString);
//                         printf("funcOffset: 0x%llX\n", (unsigned long long)func->offset);
//                         printf("finalVirtualAddress 0x%llX\n", (unsigned long long)finalDest);
//                     }
//                     
//                     printf("Memory Allocated: 0x%llX\n",(unsigned long long)GetAllocatedMemoryTotal());
                    
                    
                    
//                     finalDest = GetRawPosition(pe->sections, finalDest);
                    if(finalDest < (pe->optionalHeader->imageBase + pe->optionalHeader->sizeOfImage) && finalDest > pe->optionalHeader->imageBase)
                    {
                        uint64_t rawPosition = GetRawPosition(pe->sections, finalDest - pe->optionalHeader->imageBase); //new
                        
                        if(rawPosition < file->count)
                        {
    #if AddFunctions==1
                        
                            if(((char*)selectedInstruction->inst->items[0])[0] == 'J' || strcontains(selectedInstruction->inst->items[0],"JMP") || strcontains(selectedInstruction->inst->items[0],"CALL"))
                            {
                                struct Function *newfunction = CreateFunction();
                                newfunction->offset = rawPosition;//finalDest
                                newfunction->start = rawPosition;//finalDest
                                
                                
                                char *tempString = strclone("function");
                                char *symbolCount = uintToString(disassembler->funcSymbolCount);
                                strfrass(&tempString, strconcat(tempString, symbolCount));
                                strfree(symbolCount);
                                disassembler->funcSymbolCount++;
                                
                                newfunction->symbol = tempString;
                                
                                
                                AddPointer(disassembler->functionsToAdd, newfunction);
                            }
    #endif
                        
                        }   
                    }
                    
                    if(strcontains(selectedInstruction->inst->items[0],"JMP"))
                    {
                        exitDisassemble = true;
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(finalDest);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(39):
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint32_t offset = 0;
                    uint16_t cs = 0;
                    
                    if(magic == magic32)
                    {
                        if(operandOverridePrefix)
                        {
                            offset = (uint32_t)*((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                            cs = *((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                        }
                        else
                        {
                            offset = *((uint32_t*)(file->chars+func->offset));
                            func->offset += 4;
                            cs = *((uint16_t*)(file->chars+func->offset));
                            func->offset += 2;
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    char *immString = uintToHex(cs);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ":0x"));
                    immString = uintToHex(offset);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(40):
                {
                    uint8_t imm;        
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   
                    
                    char *toPrint;
                    
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }/*
                case(41):
                {
                    
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    
                    char* addressRegister = NULL;
                    char* dataSize = "dx,BYTE PTR ";
                        
                    if(mrs.pref.addressPrefix)
                    {
                        addressRegister = "ds:[si]";
                    }
                    else
                    {
                        addressRegister = "ds:[esi]";
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, dataSize));
                    strfrass(&line->operationString, strconcat(line->operationString, addressRegister));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(42):
                {
                    
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    
                    char* addressRegister = NULL;
                    char* dataSize = NULL;
                    
                    if(magic == magic64)
                    {
                        if(mrs.pref.operandPrefix)
                        {
                            dataSize = "dx,WORD PTR ";
                        }
                        else
                        {
                            dataSize = "dx,DWORD PTR ";
                        }
                        
                        if(mrs.pref.addressPrefix)
                        {
                            addressRegister = "ds:[esi]";
                        }
                        else
                        {
                            addressRegister = "ds:[rsi]";
                        }
                    }
                    else
                    {
                        if(mrs.pref.operandPrefix)
                        {
                            dataSize = "dx,WORD PTR ";
                        }
                        else
                        {
                            dataSize = "dx,DWORD PTR ";
                        }
                        
                        if(mrs.pref.addressPrefix)
                        {
                            addressRegister = "ds:[si]";
                        }
                        else
                        {
                            addressRegister = "ds:[esi]";
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, dataSize));
                    strfrass(&line->operationString, strconcat(line->operationString, addressRegister));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }*/
                case(43):
                {                    
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg2.result);
                    break;
                }
                case(44):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    if(wExtend)
                        strfrass(&line->operationString, strconcat(line->operationString, "OWORD PTR "));
                    else
                        strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(45):
                {                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    strfrass(&line->operationString, strconcat(line->operationString, "BYTE PTR "));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    break;
                }
                case(46):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint32_t imm;
                    if(magic == magic64)
                    {
                        imm = *((uint64_t*)(file->chars+func->offset));
                        func->offset += 8;
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "ds:0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",AL\n"));
                    
                    break;
                }
                case(47):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint32_t imm;
                    if(magic == magic64)
                    {
                        imm = *((uint64_t*)(file->chars+func->offset));
                        func->offset += 8;
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                    }
                    
                    char* toPrint = NULL;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "ds:0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(48):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint32_t imm;
                    if(magic == magic64)
                    {
                        imm = *((uint64_t*)(file->chars+func->offset));
                        func->offset += 8;
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "AL,ds:0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(49):
                {
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    
                    uint32_t imm;
                    if(magic == magic64)
                    {
                        imm = *((uint64_t*)(file->chars+func->offset));
                        func->offset += 8;
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                    }
                    
                    char* toPrint = NULL;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, ",ds:0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                /*
                case(50):
                {
                }
                case(51):
                {
                    struct AllowedEncoding enc;
                    enc.bits16 = true;
                    enc.bits32 = true;
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    mrs.mrr.mod = 0;
                    mrs.mrr.reg = 0;
                    mrs.mrr.rm = 7;
                    struct ModRegRmResult emrrResult = GetRegisterEncoding(mrs, file, func->offset, prefixes, magic, enc, 8, disassembler->registerEncodingTable);
                    
                
                    strfrass(&line->operationString, strconcat(line->operationString, "es:["));
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg2.value));
                    strfrass(&line->operationString, strconcat(line->operationString, "],al"));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(emrrResult.reg2.value);
                    strfree(emrrResult.reg1.value);
                    break;
                }
                case(52):
                {
                    struct AllowedEncoding enc;
                    enc.bits16 = true;
                    enc.bits32 = true;
                    struct ModRegSummary mrs = GetModRegSummary(file, func->offset, prefixes);
                    mrs.mrr.mod = 0;
                    mrs.mrr.reg = 0;
                    mrs.mrr.rm = 7;
                    struct ModRegRmResult emrrResult = GetRegisterEncoding(mrs, file, func->offset, prefixes, magic, enc, 32, disassembler->registerEncodingTable);
                    
                
                    strfrass(&line->operationString, strconcat(line->operationString, "es:"));
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg2.value));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, emrrResult.reg1.value));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(emrrResult.reg2.value);
                    strfree(emrrResult.reg1.value);
                    break;
                }*/
                case(53): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("BYTE PTR es:", reg.result));
                    strfrass(&reg2.result,strconcat(", BYTE PTR ds:", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    func->offset = offset;
                    break;
                }
                case(54): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, 0, REGISTER_TYPE_REG);
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("es:", reg.result));
                    strfrass(&reg2.result,strconcat("ds:", reg2.result));
                    
                    strfrass(&reg.result,strconcat(regR.registerWidth, reg.result));
                    strfrass(&reg2.result,strconcat(regR.registerWidth, reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    strfree(regR.result);
                    func->offset = offset;
                    break;
                }
                case(55):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, reg.registerWidth));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(56):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, reg.registerWidth));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(57):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(58):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(59):
                {
                    
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        if(!wExtend)
                            strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                        else
                            strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(60):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(61):
                {
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(62):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(63):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    struct Instruction *fakeInstruction = CreateInstruction();
                    AddChar(fakeInstruction->opcodes, 0x00);
                    fakeInstruction->requirements = fakeInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)0 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (0 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
                    
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("BYTE PTR ", reg2.result));
                        
                    }
                    
                    
                    DestroyInstruction(fakeInstruction);
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(64):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    struct Instruction *fakeInstruction = CreateInstruction();
                    AddChar(fakeInstruction->opcodes, 0x00);
                    fakeInstruction->requirements = fakeInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | INSTRUCTION_MASK_64_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (1 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
                    
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                        
                    }
                    
                    
                    DestroyInstruction(fakeInstruction);
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(66):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(67):
                {
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "AL,DX\n"));
                    
                    break;
                }
                case(68):
                {
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",DX\n"));
                    
                    break;
                }
                case(69):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    uint8_t imm;
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(70):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    uint8_t imm;
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                    break;
                }
                case(71):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",CL"));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(73):
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    //
                    char *registerWidth = "";
                    uint32_t imm;
                    

                    if(operandOverridePrefix)
                    {
                        imm = *((uint16_t*)(file->chars+func->offset));
                        func->offset += 2;
                        if(mod != 3)
                            registerWidth = "WORD PTR ";
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                        if(mod != 3)
                        {
                            if(!wExtend)
                                registerWidth = "DWORD PTR ";
                            else
                                registerWidth = "QWORD PTR ";
                        }
                    }
                    
                    if(strcontains(reg2.result,"["))
                        strfrass(&reg2.result, strconcat(registerWidth, reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(74):
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat(reg1.registerWidth, reg2.result));
                        
                    }
                    
                    //
                    char *registerWidth = "";
                    uint32_t imm;
                    

                    if(operandOverridePrefix)
                    {
                        imm = *((uint16_t*)(file->chars+func->offset));
                        func->offset += 2;
                        if(mod != 3)
                            registerWidth = "WORD PTR ";
                    }
                    else
                    {
                        imm = *((uint32_t*)(file->chars+func->offset));
                        func->offset += 4;
                        if(mod != 3)
                        {
                            if(!wExtend)
                                registerWidth = "DWORD PTR ";
                            else
                                registerWidth = "QWORD PTR ";
                        }
                    }
                    
                    if(strcontains(reg2.result,"["))
                        strfrass(&reg2.result, strconcat(registerWidth, reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(75):
                {
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "DX,AL\n"));
                    
                    break;
                }
                case(76):
                {
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    strfrass(&line->operationString, strconcat(line->operationString, "DX,"));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(77):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    
                    break;
                }
                case(78):
                {                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    
                    break;
                }
                case(79):
                {                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    
                    break;
                }
                case(80):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    }
                    
                    uint8_t imm;
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    
                    break;
                }
                case(82):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(83):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(84):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(85):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(86):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    break;
                }
                case(87):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("DWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(101):
                {
                    uint16_t imm;
                    
                    imm = *((uint16_t*)(file->chars+func->offset));
                    func->offset += 2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",0\n"));
                    
                    break;
                }
                case(102): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("BYTE PTR es:", reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",DX\n"));
                    
                    strfree(reg.result);
                    func->offset = offset;
                    break;
                }
                case(103): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, 0, REGISTER_TYPE_REG);
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("es:", reg.result));
                    
                    strfrass(&reg.result,strconcat(regR.registerWidth, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",DX\n"));
                    
                    strfree(reg.result);
                    strfree(regR.result);
                    func->offset = offset;
                    break;
                }
                case(104): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("BYTE PTR es:", reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "DX,"));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    func->offset = offset;
                    break;
                }
                case(105): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    uint8_t registerIndicator2 = 6;
                    
                    struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, 0, REGISTER_TYPE_REG);
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("es:", reg.result));
                    
                    strfrass(&reg.result,strconcat(regR.registerWidth, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "DX,"));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(regR.result);
                    func->offset = offset;
                    break;
                }
                case(106):
                {
                    uint8_t imm8 = *((uint8_t*)(file->chars+func->offset));
                    
                    func->offset += 1;
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm8);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ",AL\n"));
                    
                    
                    break;
                }
                case(107):
                {
                    uint8_t imm;        
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   
                    
                    char *toPrint;
                    
                    
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "0x"));
                    
                    char *immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    break;
                }
                case(108):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "DS\n"));
                    break;
                }
                case(109):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "ES\n"));
                    break;
                }
                case(110):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "SS\n"));
                    break;
                }
                case(111):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "FS\n"));
                    break;
                }
                case(112):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "GS\n"));
                    break;
                }
                case(113):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "CS\n"));
                    break;
                }
                case(114):
                {
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    struct Instruction *fakeInstruction = CreateInstruction();
                    AddChar(fakeInstruction->opcodes, 0x00);
                    fakeInstruction->requirements = fakeInstruction->requirements | INSTRUCTION_MASK_16_BIT_ALW_X16 | INSTRUCTION_MASK_32_BIT_ALW_X16 | INSTRUCTION_MASK_16_BIT_ALW_X86 | INSTRUCTION_MASK_32_BIT_ALW_X86 | INSTRUCTION_MASK_16_BIT_ALW_X64 | INSTRUCTION_MASK_32_BIT_ALW_X64 | ((uint64_t)1 << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF) | (2 << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, fakeInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                        
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(115):
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;  
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator1, REGISTER_TYPE_REG);
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        if(magic == magic64)
                        {
                            if(wExtend)
                                strfrass(&reg2.result, strconcat("MWORD PTR ", reg2.result));
                            else if(operandOverridePrefix)
                            {
                                strfrass(&reg2.result, strconcat("FWORD PTR ", reg2.result));
                            }
                            else
                            {
                                strfrass(&reg2.result, strconcat("DWORD PTR ", reg2.result));
                            } 
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                strfrass(&reg2.result, strconcat("FWORD PTR ", reg2.result));
                            }
                            else
                            {
                                strfrass(&reg2.result, strconcat("DWORD PTR ", reg2.result));
                            }  
                        }
                    }
                    
                    
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(116):
                {
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = (file->chars[func->offset]) & 0x7;
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    if(magic == magic32)
                    {
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    else
                    {
                        strfrass(&line->operationString, strconcat(line->operationString, "FWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                }
                case(117):
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 6;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("ds:", reg.result));
                                      
                    char *toPrint = "AL, BYTE PTR ";
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    strfree(reg.result);
                    func->offset = offset;
                    
                    break;
                }
                case(118):
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 6;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("ds:", reg.result));
                    
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;                   
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX, QWORD PTR ";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX, WORD PTR ";
                            }
                            else
                            {
                                toPrint = "EAX, DWORD PTR ";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX, WORD PTR ";
                        }
                        else
                        {
                            toPrint = "EAX, DWORD PTR ";
                        }
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    
                    
                    strfree(reg.result);
                    func->offset = offset;
                    
                    break;
                }
                case(119):
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;  
                    
                    struct FinalRegisterResult reg;
                    uint8_t registerIndicator = 0;
                    reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "[RBX + ZX(AL)]";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "[BX + ZX(AL)]";
                            }
                            else
                            {
                                toPrint = "[EBX + ZX(AL)]";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "[BX + ZX(AL)]";
                        }
                        else
                        {
                            toPrint = "[EBX + ZX(AL)]";
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "AL, BYTE PTR ds:"));
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    break;
                }
                case(120): //FIX - Check if this works
                {
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("BYTE PTR es:", reg.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",AL\n"));
                    
                    
                    strfree(reg.result);
                    func->offset = offset;
                    break;
                }
                case(121): //FIX - Check if this works
                {
                    bool operandOverridePrefix = (line->status & FLINE_MASK_66) == FLINE_MASK_66;
                    bool wExtend = (line->status & FLINE_MASK_W) == FLINE_MASK_W;  
                    uint64_t offset = func->offset;
                    uint8_t registerIndicator = 7;
                    
                    struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator, REGISTER_TYPE_RM);
                    
                    strfrass(&reg.result,strconcat("es:", reg.result));
                    
                    strfrass(&reg.result,strconcat(regR.registerWidth, reg.result));
                    
                    char *toPrint;
                    
                    if(magic == magic64)
                    {
                        if(wExtend)
                        {
                            toPrint = "RAX";
                        }
                        else
                        {
                            if(operandOverridePrefix)
                            {
                                toPrint = "AX";
                            }
                            else
                            {
                                toPrint = "EAX";
                            }
                        }
                    }
                    else
                    {
                        if(operandOverridePrefix)
                        {
                            toPrint = "AX";
                        }
                        else
                        {
                            toPrint = "EAX";
                        }
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, toPrint));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(regR.result);
                    func->offset = offset;
                    break;
                }
                case(122):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        
                        strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                    }
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    break;
                }
                case(126):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("WORD PTR ", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(127):
                {
                }
                case(128):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(129):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("DWORD PTR ", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(130):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(131):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("TBYTE PTR ", reg2.result));
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(132):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(133):
                {
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    break;
                }
                case(134):
                {
                    uint8_t registerIndicator1 = file->chars[func->offset-1] & 7;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "ST(0), ST("));
                    
                    char *immString = uintToHex(registerIndicator1);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ")\n"));
                    break;
                    
                }
                case(135):
                {
                    uint8_t registerIndicator1 = file->chars[func->offset-1] & 7;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "ST("));
                    
                    char *immString = uintToHex(registerIndicator1);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "), ST(0)\n"));
                    break;
                }
                case(136):
                {
                    uint8_t registerIndicator1 = file->chars[func->offset-1] & 7;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "ST("));
                    
                    char *immString = uintToHex(registerIndicator1);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, ")\n"));
                    break;
                }
                case(137):
                {
                    strfrass(&line->operationString, strconcat(line->operationString, "AX\n"));
                    break;
                }
                case(138):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_CTRL, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(139):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_CTRL, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(140):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_DBG, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(141):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_DBG, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(146):
                {
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
                    
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(147):
                {
                    struct FinalRegisterResult reg1;
                    struct FinalRegisterResult reg2;
                    uint8_t registerIndicator1 = (file->chars[func->offset] >> 3) & 7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 7;
                    
                    reg1 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator1, REGISTER_TYPE_REG);
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                    
                    strfrass(&reg2.result, strconcat("OWORD PTR ", reg2.result));
                    
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg1.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg1.result);
                    strfree(reg2.result);
                    break;
                }
                case(148):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "WORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(149):
                {
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, reg.registerWidth));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(150):
                {
                    
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, reg.registerWidth));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",XMM0\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(151):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(152):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(153):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "BYTE PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(154):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "WORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(155):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(156):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(157):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    break;
                }
                case(158):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("XMMWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(159):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("QWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(160):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "WORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(161):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(162):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(163):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(164):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(165):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(166):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "QWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(167):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&line->operationString, strconcat(line->operationString, "DWORD PTR "));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(168):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat(regR.registerWidth, reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(169):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("BYTE PTR", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
                case(170):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MMX, registerIndicator2, REGISTER_TYPE_RM);
                    func->offset += 1;
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    
                    strfree(reg2.result);
                    break;
                }
                case(171):
                {
                    uint8_t mod = (file->chars[func->offset] >> 6) & 0x3;
                    uint8_t registerIndicator = (file->chars[func->offset] >> 3) & 0x7;
                    uint8_t registerIndicator2 = (file->chars[func->offset]) & 0x7;
                    
                    struct FinalRegisterResult reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_VEC, registerIndicator, REGISTER_TYPE_REG);
                    struct FinalRegisterResult reg2;
                    
                    if(mod == 3)
                    {
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator2, REGISTER_TYPE_RM);
                        func->offset += 1;
                    }
                    else
                    {
                        struct FinalRegisterResult regR = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_GPR, 0, REGISTER_TYPE_REG);
                        strfree(regR.result);
                        
                        reg2 = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, selectedInstruction, line, REGISTER_OUTPUT_MEM, registerIndicator2, REGISTER_TYPE_RM);
                        strfrass(&reg2.result, strconcat("DWORD PTR ", reg2.result));
                    }
                    
                    strfrass(&line->operationString, strconcat(line->operationString, reg2.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ","));
                    strfrass(&line->operationString, strconcat(line->operationString, reg.result));
                    strfrass(&line->operationString, strconcat(line->operationString, ",0x"));
                    
                    uint8_t imm;
                    imm = *((uint8_t*)(file->chars+func->offset));
                    func->offset += 1;
                    
                    char* immString = uintToHex(imm);
                    strfrass(&line->operationString, strconcat(line->operationString, immString));
                    strfree(immString);
                    
                    strfrass(&line->operationString, strconcat(line->operationString, "\n"));
                    
                    strfree(reg.result);
                    strfree(reg2.result);
                    break;
                }
            }
            
            
            
            if(strcontains(line->operationString, "ds:"))
            {
                
                if((line->status & FLINE_MASK_2E) == FLINE_MASK_2E)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "cs"));
                }
                else if((line->status & FLINE_MASK_36) == FLINE_MASK_36)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "ss"));
                }
                else if((line->status & FLINE_MASK_3E) == FLINE_MASK_3E)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "ds"));
                }
                else if((line->status & FLINE_MASK_26) == FLINE_MASK_26)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "es"));
                }
                else if((line->status & FLINE_MASK_64) == FLINE_MASK_64)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "fs"));
                }
                else if((line->status & FLINE_MASK_65) == FLINE_MASK_65)
                {
                    strfrass(&line->operationString, strreplace(line->operationString, "ds", "gs"));
                }
            }
            
            
            
        }
        else
        {
            exitDisassemble = true;
        }
        
        printf("%s", line->operationString);
        fflush(stdout);
        AddPointer(func->functionLines, line);
        
        if(exitDisassemble)
        {
            break;
        }
	}
	printf("\n");
    fflush(stdout);
}

struct CharList* GetEvexOrVexBytes(struct PointerList* prefixes)
{
    struct CharList *output = CreateCharList();
    
    for(uint64_t i = 0; i < prefixes->count; i++)
    {
        struct CharList *currentList = prefixes->items[i];
        
        if(currentList->chars[0] == 0x62 || currentList->chars[0] == 0xC4 || currentList->chars[0] == 0xC5)
        {
            uint8_t leadingOp = 0;
            uint8_t simdPref = 0;
            switch(currentList->chars[0])
            {
                case(0x62):
                {
                    leadingOp = currentList->chars[1] & 0x03;
                    simdPref = currentList->chars[2] & 0x03;
                    
                    break;
                }
                case(0xC4):
                {
                    leadingOp = currentList->chars[1] & 0x1F;
                    simdPref = currentList->chars[2] & 0x03;
                                        
                    break;
                }
                case(0xC5):
                {
                    simdPref = currentList->chars[1] & 0x03;     
                    break;
                }
            }
            // simd pref is now a problem, how will we solve this
            if(simdPref != 0)
            {
                struct CharList *simdPrefChl = CreateCharList();
                
                switch(simdPref)
                {
                    case(1):
                    {
                        AddChar(simdPrefChl,0x66);
                        break;
                    }
                    case(2):
                    {
                        AddChar(simdPrefChl,0xF3);
                        break;
                    }
                    case(3):
                    {
                        AddChar(simdPrefChl,0xF2);
                        break;
                    }
                }
                
                AddPointer(prefixes,simdPrefChl);
            }
            
            switch(leadingOp)
            {
                case(1):
                {
                    AddChar(output,0x0F);
                    break;
                }
                case(2):
                {
                    AddChar(output,0x0F);
                    AddChar(output,0x38);
                    break;
                }
                case(3):
                {
                    AddChar(output,0x0F);
                    AddChar(output,0x3A);
                    break;
                }
            }
        }
    }
    
    if(output->count == 0)
    {
        DestroyCharList(output);
        output = NULL;
    }
    
    return output;
}

struct Instruction* CreateInstruction()
{
	struct Instruction *newInstruction = MemoryAllocate(sizeof(struct Instruction));
	newInstruction->opcodes = CreateCharList();
    newInstruction->requirements = 0;
    newInstruction->inst = CreatePointerList();
	return newInstruction;
}

void DestroyInstruction(struct Instruction *instruction)
{
	DestroyCharList(instruction->opcodes);
    DestroyPointerList(instruction->inst);
	MemoryFree(instruction, sizeof(struct Instruction));
}

struct Function* CreateFunction()
{
    struct Function *function = MemoryAllocate(sizeof(struct Function));
    function->start = 0;
    function->offset = 0;
    function->symbol = NULL;
    function->functionLines = CreatePointerList();
    return function;
}

void DestroyFunction(struct Function *function)
{
    for(int i = 0; i < function->functionLines->count; i++)
    {
        DestroyFunctionLine((struct FunctionLine*)function->functionLines->items[i]);
    }
    DestroyPointerList(function->functionLines);
    if(function->symbol != NULL)
    {
        strfree(function->symbol);
    }
    MemoryFree(function, sizeof(struct Function));
}

struct FunctionLine* CreateFunctionLine()
{
    struct FunctionLine *fL = MemoryAllocate(sizeof(struct FunctionLine));
    fL->offset = 0;
    fL->operationString = NULL;
    return fL;
}

void DestroyFunctionLine(struct FunctionLine *fL)
{
    if(fL->operationString != NULL)
    {
        strfree(fL->operationString);
    }
    MemoryFree(fL,sizeof(struct FunctionLine));
}

void AddFunctionsToDisassemble(struct CharList *file, struct Disassembler *disassembler)
{
    while(disassembler->functionsToAdd->count != 0)
    {
        struct Function *fToAdd = (struct Function*)disassembler->functionsToAdd->items[0];
        bool Add = true;
        bool Destroy = false;
        
        if(fToAdd->offset > file->count)
        {
            Destroy = true; // needs to change since some function calls have virtual addresses
        }
        
        for(int x = 0; x < disassembler->toDisassemble->count; x++)
        {
            struct Function *cF = (struct Function*)disassembler->toDisassemble->items[x];
            
            if(fToAdd->start == cF->start)
            {
                Destroy = true;
                Add = false;
                break;
            }
        }
        
        for(int x = 0; x < disassembler->disassembled->count; x++)
        {
            struct Function *cF = (struct Function*)disassembler->disassembled->items[x];
            
            if((fToAdd->start > cF->start && fToAdd->start <= cF->offset))
            {
                Add = false;
            }
            
            if(fToAdd->start == cF->start)
            {
                Destroy = true;
                Add = false;
                break;
            }
        }
        
        for(int x = 0; x < disassembler->functionSymbols->count; x++)
        {
            struct Function *cF = (struct Function*)disassembler->functionSymbols->items[x];
            
            if(fToAdd->start == cF->start)
            {
                Destroy = true;
                Add = false;
                break;
            }
        }
        
        
        if(!Destroy && Add)
        {
            AddPointer(disassembler->toDisassemble, fToAdd);
            RemovePointer(disassembler->functionsToAdd, 0);
        }
        else if (!Destroy && !Add)
        {
            AddPointer(disassembler->functionSymbols, fToAdd);
            RemovePointer(disassembler->functionsToAdd, 0);
        }
        else
        {
            DestroyFunction(fToAdd);
            RemovePointer(disassembler->functionsToAdd, 0);
        }
    }
}

void AddCurrentFunctionToDisassembledOrSymbols(struct Disassembler *disassembler)
{
    
        struct Function *fToAdd = (struct Function*)disassembler->toDisassemble->items[0];
        bool Add = true;
        bool Destroy = false;
        
        for(int x = 0; x < disassembler->disassembled->count; x++)
        {
            struct Function *cF = (struct Function*)disassembler->disassembled->items[x];
            
            if((fToAdd->start > cF->start && fToAdd->offset <= cF->offset))
            {
                Add = false;
            }
            
            if(fToAdd->start == cF->start)
            {
                Destroy = true;
                Add = false;
                break;
            }
        }
        
        for(int x = 0; x < disassembler->functionSymbols->count; x++)
        {
            struct Function *cF = (struct Function*)disassembler->functionSymbols->items[x];
            
            if(fToAdd->start == cF->start)
            {
                Destroy = true;
                Add = false;
                break;
            }
        }
        
        
        if(!Destroy && Add)
        {
            AddPointer(disassembler->disassembled, fToAdd);
            RemovePointer(disassembler->toDisassemble, 0);
        }
        else if (!Destroy && !Add)
        {
            AddPointer(disassembler->functionSymbols, fToAdd);
            RemovePointer(disassembler->toDisassemble, 0);
        }
        else
        {
            DestroyFunction(fToAdd);
            RemovePointer(disassembler->toDisassemble, 0);
        }
}

void AddOpcodeDetails(uint16_t magic, struct PEObjectFile *pe, struct CharList *file, struct Function *func, struct FunctionLine *line, struct Instruction *currentInstruction, struct Disassembler *disassembler)
{
    
    
    
#if ShowOperationEncoding==1
//     char* opEnc = uintToString(currentInstruction->encodingType);
//     strfrass(&opEnc, strconcat(" - (",opEnc));
//     strfrass(&opEnc, strconcat(opEnc,") "));
//     
//     strfrass(&line->operationString, strconcat(line->operationString,opEnc));
//     strfree(opEnc);
#endif
    
#if ShowOpcodeBytes==1
    
//     uint64_t finalDest = GetRVA(pe->sections, func->offset); 
//     finalDest += pe->optionalHeader->imageBase;
//     char *functionOffset = uintToHex(finalDest); //func->offset
//     
//     strfrass(&line->operationString, strconcat(line->operationString, functionOffset));
//     strfree(functionOffset);
//     
//     strfrass(&line->operationString, strconcat(line->operationString, " / "));
//     
//     functionOffset = uintToHex(func->offset);
//     
//     strfrass(&line->operationString, strconcat(line->operationString, functionOffset));
//     strfree(functionOffset);
    
    
    
//     strfrass(&line->operationString, strconcat(line->operationString,": "));
    
    
    for(int opcB = 0; opcB < currentInstruction->opcodes->count; opcB++)
    {
        char *currOp = uintToHex(*((uint8_t*)(file->chars+func->offset+opcB)));
        
        strfrass(&line->operationString, strconcat(line->operationString,currOp));
        strfree(currOp);
        strfrass(&line->operationString, strconcat(line->operationString," "));
    }
    strfrass(&line->operationString, strconcat(line->operationString,"- "));
    
#endif
    
    
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_LOCK_ALW) == INSTRUCTION_MASK_LOCK_ALW) && ((line->status & FLINE_MASK_F0) == FLINE_MASK_F0))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "LOCK "));
    }
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_REP_ALW) == INSTRUCTION_MASK_REP_ALW) && ((line->status & FLINE_MASK_F2) == FLINE_MASK_F2))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "REPNE "));
    }
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_REP_ALW) == INSTRUCTION_MASK_REP_ALW) && ((line->status & FLINE_MASK_F3) == FLINE_MASK_F3))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "REP "));
    }
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_BND_ALW) == INSTRUCTION_MASK_BND_ALW) && ((line->status & FLINE_MASK_F2) == FLINE_MASK_F2))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "BND "));
    }
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_BR_ALW) == INSTRUCTION_MASK_BR_ALW) && ((line->status & FLINE_MASK_3E) == FLINE_MASK_3E))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "BR_T "));
    }
    
    if(((currentInstruction->requirements & INSTRUCTION_MASK_BR_ALW) == INSTRUCTION_MASK_BR_ALW) && ((line->status & FLINE_MASK_2E) == FLINE_MASK_2E))
    {
        strfrass(&line->operationString, strconcat(line->operationString, "BR_N_T "));
    }
    
    
    
    if(currentInstruction->inst->count > 1)
    {
        struct FinalRegisterResult reg;
        uint8_t registerIndicator = 0;
        reg = GetRegisterEncoding(magic, file, func, disassembler->registerEncodingTable, currentInstruction, line, REGISTER_OUTPUT_GPR, registerIndicator, REGISTER_TYPE_REG);
        
        switch(reg.width)
        {
            case(8):
            {
                strfrass(&line->operationString, strconcat(line->operationString, currentInstruction->inst->items[0]));
                break;   
            }
            case(16):
            {
                strfrass(&line->operationString, strconcat(line->operationString, currentInstruction->inst->items[1]));
                break;   
            }
            case(32):
            {
                strfrass(&line->operationString, strconcat(line->operationString, currentInstruction->inst->items[2])); 
                break;
            }
            case(64):
            {
                strfrass(&line->operationString, strconcat(line->operationString, currentInstruction->inst->items[3])); 
                break;   
            }
        }
    }
    else
    {
        strfrass(&line->operationString, strconcat(line->operationString, currentInstruction->inst->items[0]));
    }
    strfrass(&line->operationString, strconcat(line->operationString," "));
}

void RemoveSubFunctions(struct Disassembler *disassembler)
{
    bool removeItem = true;
    uint64_t Index = 0;
    
    while(removeItem)
    {
        removeItem = false;
        for(uint64_t i = 0; i < disassembler->disassembled->count; i++)
        {
            struct Function *mainF = disassembler->disassembled->items[i];
            for(uint64_t x = 0; x < disassembler->disassembled->count; x++)
            {
                struct Function *secF = disassembler-> disassembled->items[x];
                if((uint64_t)secF == (uint64_t)mainF)
                {
                    continue;
                }
                else if(secF->offset == mainF->offset && secF->start > mainF->start)
                {
                    removeItem = true;
                    Index = x;
                    break;
                }
            }
            if(removeItem)
            {
                struct Function *toRemove = disassembler-> disassembled->items[Index];
                bool remove = false;
                for(int j = 0; j < disassembler->functionSymbols->count; j++)
                {
                    struct Function *cF = (struct Function*)disassembler->functionSymbols->items[j];
                    
                    if(toRemove->start == cF->start)
                    {
                        remove = true;
                        break;
                    }
                }
                
                if(remove)
                {
                    //printf("Destroyed!\n");
                    DestroyFunction(toRemove);
                    break;
                }
                else
                {
                    //printf("Symbol Added!\n");
                    AddPointer(disassembler->functionSymbols, toRemove);
                    RemovePointer(disassembler->disassembled, Index);
                    break;
                }
            }
        }
    }
    
}


































//Register Code

struct RegisterEncodingTable* CreateRegisterEncodingTable()
{
    struct RegisterEncodingTable *ret = MemoryAllocate(sizeof(struct RegisterEncodingTable));
    ret->memList = CreatePointerList();
    ret->regList = CreatePointerList();
    ret->siList = CreatePointerList();
    ret->bList = CreatePointerList();
    ret->vecList = CreatePointerList();
    ret->fpuList = CreatePointerList();
    ret->mmxList = CreatePointerList();
    ret->opmList = CreatePointerList();
    ret->sregList = CreatePointerList();
    ret->crList = CreatePointerList();
    ret->drList = CreatePointerList();
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //normal - MemoryList
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //16bit - addressing
    
    //mod - 0
    AddPointer(ret->memList, bxsim);
    AddPointer(ret->memList, bxdim);
    AddPointer(ret->memList, bpsim);
    AddPointer(ret->memList, bpdim);
    AddPointer(ret->memList, sim);
    AddPointer(ret->memList, dim);
    AddPointer(ret->memList, disp16m);
    AddPointer(ret->memList, bxm);
    //mod - 1
    AddPointer(ret->memList, bxsim8);
    AddPointer(ret->memList, bxdim8);
    AddPointer(ret->memList, bpsim8);
    AddPointer(ret->memList, bpdim8);
    AddPointer(ret->memList, sim8);
    AddPointer(ret->memList, dim8);
    AddPointer(ret->memList, bpm8);
    AddPointer(ret->memList, bxm8);
    //mod - 2
    AddPointer(ret->memList, bxsim16);
    AddPointer(ret->memList, bxdim16);
    AddPointer(ret->memList, bpsim16);
    AddPointer(ret->memList, bpdim16);
    AddPointer(ret->memList, sim16);
    AddPointer(ret->memList, dim16);
    AddPointer(ret->memList, bpm16);
    AddPointer(ret->memList, bxm16);
    
    //32bit - addressing
    
    //mod - 0
    AddPointer(ret->memList, eaxm);
    AddPointer(ret->memList, ecxm);
    AddPointer(ret->memList, edxm);
    AddPointer(ret->memList, ebxm);
    AddPointer(ret->memList, sibm);
    AddPointer(ret->memList, disp32m);
    AddPointer(ret->memList, esim);
    AddPointer(ret->memList, edim);
    //mod - 1
    AddPointer(ret->memList, eaxm8);
    AddPointer(ret->memList, ecxm8);
    AddPointer(ret->memList, edxm8);
    AddPointer(ret->memList, ebxm8);
    AddPointer(ret->memList, sibm8);
    AddPointer(ret->memList, ebpm8);
    AddPointer(ret->memList, esim8);
    AddPointer(ret->memList, edim8);
    //mod - 2
    AddPointer(ret->memList, eaxm32);
    AddPointer(ret->memList, ecxm32);
    AddPointer(ret->memList, edxm32);
    AddPointer(ret->memList, ebxm32);
    AddPointer(ret->memList, sibm32);
    AddPointer(ret->memList, ebpm32);
    AddPointer(ret->memList, esim32);
    AddPointer(ret->memList, edim32);
    
    //64bit - addressing
    
    //mod - 0
    AddPointer(ret->memList, raxm);
    AddPointer(ret->memList, rcxm);
    AddPointer(ret->memList, rdxm);
    AddPointer(ret->memList, rbxm);
    AddPointer(ret->memList, rsibm);
    AddPointer(ret->memList, disp32m);
    AddPointer(ret->memList, rsim);
    AddPointer(ret->memList, rdim);
    //mod - 1
    AddPointer(ret->memList, raxm8);
    AddPointer(ret->memList, rcxm8);
    AddPointer(ret->memList, rdxm8);
    AddPointer(ret->memList, rbxm8);
    AddPointer(ret->memList, rsibm8);
    AddPointer(ret->memList, rbpm8);
    AddPointer(ret->memList, rsim8);
    AddPointer(ret->memList, rdim8);
    //mod - 2
    AddPointer(ret->memList, raxm32);
    AddPointer(ret->memList, rcxm32);
    AddPointer(ret->memList, rdxm32);
    AddPointer(ret->memList, rbxm32);
    AddPointer(ret->memList, rsibm32);
    AddPointer(ret->memList, rbpm32);
    AddPointer(ret->memList, rsim32);
    AddPointer(ret->memList, rdim32);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //extended - memoryList
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //32bit - addressing
    
    //mod - 0
    AddPointer(ret->memList, r8dm);
    AddPointer(ret->memList, r9dm);
    AddPointer(ret->memList, r10dm);
    AddPointer(ret->memList, r11dm);
    AddPointer(ret->memList, rsibdm);
    AddPointer(ret->memList, disp32m);
    AddPointer(ret->memList, r14dm);
    AddPointer(ret->memList, r15dm);
    //mod - 1
    AddPointer(ret->memList, r8dm8);
    AddPointer(ret->memList, r9dm8);
    AddPointer(ret->memList, r10dm8);
    AddPointer(ret->memList, r11dm8);
    AddPointer(ret->memList, rsibdm8);
    AddPointer(ret->memList, r13dm8);
    AddPointer(ret->memList, r14dm8);
    AddPointer(ret->memList, r15dm8);
    //mod - 2
    AddPointer(ret->memList, r8dm32);
    AddPointer(ret->memList, r9dm32);
    AddPointer(ret->memList, r10dm32);
    AddPointer(ret->memList, r11dm32);
    AddPointer(ret->memList, rsibdm32);
    AddPointer(ret->memList, r13dm32);
    AddPointer(ret->memList, r14dm32);
    AddPointer(ret->memList, r15dm32);
    
    //64bit - addressing
    
    //mod - 0
    AddPointer(ret->memList, r8m);
    AddPointer(ret->memList, r9m);
    AddPointer(ret->memList, r10m);
    AddPointer(ret->memList, r11m);
    AddPointer(ret->memList, rsibm);
    AddPointer(ret->memList, disp32m);
    AddPointer(ret->memList, r14m);
    AddPointer(ret->memList, r15m);
    //mod - 1
    AddPointer(ret->memList, r8m8);
    AddPointer(ret->memList, r9m8);
    AddPointer(ret->memList, r10m8);
    AddPointer(ret->memList, r11m8);
    AddPointer(ret->memList, rsibm8);
    AddPointer(ret->memList, r13m8);
    AddPointer(ret->memList, r14m8);
    AddPointer(ret->memList, r15m8);
    //mod - 2
    AddPointer(ret->memList, r8m32);
    AddPointer(ret->memList, r9m32);
    AddPointer(ret->memList, r10m32);
    AddPointer(ret->memList, r11m32);
    AddPointer(ret->memList, rsibm32);
    AddPointer(ret->memList, r13m32);
    AddPointer(ret->memList, r14m32);
    AddPointer(ret->memList, r15m32);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //normal - reglist
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //8bit - addressing
    
    AddPointer(ret->regList, al);
    AddPointer(ret->regList, cl);
    AddPointer(ret->regList, dl);
    AddPointer(ret->regList, bl);
    AddPointer(ret->regList, ah);
    AddPointer(ret->regList, ch);
    AddPointer(ret->regList, dh);
    AddPointer(ret->regList, bh);
    
    //16bit - addressing
    
    AddPointer(ret->regList, ax);
    AddPointer(ret->regList, cx);
    AddPointer(ret->regList, dx);
    AddPointer(ret->regList, bx);
    AddPointer(ret->regList, sp);
    AddPointer(ret->regList, bp);
    AddPointer(ret->regList, si);
    AddPointer(ret->regList, di);
    
    //32bit - addressing
    
    AddPointer(ret->regList, eax);
    AddPointer(ret->regList, ecx);
    AddPointer(ret->regList, edx);
    AddPointer(ret->regList, ebx);
    AddPointer(ret->regList, esp);
    AddPointer(ret->regList, ebp);
    AddPointer(ret->regList, esi);
    AddPointer(ret->regList, edi);
    
    //64bit - addressing
    
    AddPointer(ret->regList, rax);
    AddPointer(ret->regList, rcx);
    AddPointer(ret->regList, rdx);
    AddPointer(ret->regList, rbx);
    AddPointer(ret->regList, rsp);
    AddPointer(ret->regList, rbp);
    AddPointer(ret->regList, rsi);
    AddPointer(ret->regList, rdi);
    
    //8bit - Rex addressing
    
    AddPointer(ret->regList, al);
    AddPointer(ret->regList, cl);
    AddPointer(ret->regList, dl);
    AddPointer(ret->regList, bl);
    AddPointer(ret->regList, spl);
    AddPointer(ret->regList, bpl);
    AddPointer(ret->regList, sil);
    AddPointer(ret->regList, dil);
    
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //extended - reglist
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //8bit - addressing
    
    AddPointer(ret->regList, r8b);
    AddPointer(ret->regList, r9b);
    AddPointer(ret->regList, r10b);
    AddPointer(ret->regList, r11b);
    AddPointer(ret->regList, r12b);
    AddPointer(ret->regList, r13b);
    AddPointer(ret->regList, r14b);
    AddPointer(ret->regList, r15b);
    
    //16bit - addressing
    
    AddPointer(ret->regList, r8w);
    AddPointer(ret->regList, r9w);
    AddPointer(ret->regList, r10w);
    AddPointer(ret->regList, r11w);
    AddPointer(ret->regList, r12w);
    AddPointer(ret->regList, r13w);
    AddPointer(ret->regList, r14w);
    AddPointer(ret->regList, r15w);
    
    //32bit - addressing
    
    AddPointer(ret->regList, r8d);
    AddPointer(ret->regList, r9d);
    AddPointer(ret->regList, r10d);
    AddPointer(ret->regList, r11d);
    AddPointer(ret->regList, r12d);
    AddPointer(ret->regList, r13d);
    AddPointer(ret->regList, r14d);
    AddPointer(ret->regList, r15d);
    
    //64bit - addressing
    
    //mod - 0
    AddPointer(ret->regList, r8);
    AddPointer(ret->regList, r9);
    AddPointer(ret->regList, r10);
    AddPointer(ret->regList, r11);
    AddPointer(ret->regList, r12);
    AddPointer(ret->regList, r13);
    AddPointer(ret->regList, r14);
    AddPointer(ret->regList, r15);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //SI Normal
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //32bit - addressing
    
    //index 0
    AddPointer(ret->siList, eax);
    AddPointer(ret->siList, ecx);
    AddPointer(ret->siList, edx);
    AddPointer(ret->siList, ebx);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, ebp);
    AddPointer(ret->siList, esi);
    AddPointer(ret->siList, edi);
    //index 1
    AddPointer(ret->siList, eaxI2);
    AddPointer(ret->siList, ecxI2);
    AddPointer(ret->siList, edxI2);
    AddPointer(ret->siList, ebxI2);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, ebpI2);
    AddPointer(ret->siList, esiI2);
    AddPointer(ret->siList, ediI2);
    //index 2
    AddPointer(ret->siList, eaxI4);
    AddPointer(ret->siList, ecxI4);
    AddPointer(ret->siList, edxI4);
    AddPointer(ret->siList, ebxI4);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, ebpI4);
    AddPointer(ret->siList, esiI4);
    AddPointer(ret->siList, ediI4);
    //index 3
    AddPointer(ret->siList, eaxI8);
    AddPointer(ret->siList, ecxI8);
    AddPointer(ret->siList, edxI8);
    AddPointer(ret->siList, ebxI8);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, ebpI8);
    AddPointer(ret->siList, esiI8);
    AddPointer(ret->siList, ediI8);
    
    //64bit - addressing
    
    //index 0
    AddPointer(ret->siList, rax);
    AddPointer(ret->siList, rcx);
    AddPointer(ret->siList, rdx);
    AddPointer(ret->siList, rbx);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, rbp);
    AddPointer(ret->siList, rsi);
    AddPointer(ret->siList, rdi);
    
    //index 1
    AddPointer(ret->siList, raxI2);
    AddPointer(ret->siList, rcxI2);
    AddPointer(ret->siList, rdxI2);
    AddPointer(ret->siList, rbxI2);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, rbpI2);
    AddPointer(ret->siList, rsiI2);
    AddPointer(ret->siList, rdiI2);
    
    //index 2
    AddPointer(ret->siList, raxI4);
    AddPointer(ret->siList, rcxI4);
    AddPointer(ret->siList, rdxI4);
    AddPointer(ret->siList, rbxI4);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, rbpI4);
    AddPointer(ret->siList, rsiI4);
    AddPointer(ret->siList, rdiI4);
    
    //index 3
    AddPointer(ret->siList, raxI8);
    AddPointer(ret->siList, rcxI8);
    AddPointer(ret->siList, rdxI8);
    AddPointer(ret->siList, rbxI8);
    AddPointer(ret->siList, "");
    AddPointer(ret->siList, rbpI8);
    AddPointer(ret->siList, rsiI8);
    AddPointer(ret->siList, rdiI8);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //SI extended
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //32bit - addressing
    
    //index 0
    AddPointer(ret->siList, r8d);
    AddPointer(ret->siList, r9d);
    AddPointer(ret->siList, r10d);
    AddPointer(ret->siList, r11d);
    AddPointer(ret->siList, r12d); //""
    AddPointer(ret->siList, r13d);
    AddPointer(ret->siList, r14d);
    AddPointer(ret->siList, r15d);
    //index 1
    AddPointer(ret->siList, r8dI2);
    AddPointer(ret->siList, r9dI2);
    AddPointer(ret->siList, r10dI2);
    AddPointer(ret->siList, r11dI2);
    AddPointer(ret->siList, r12dI2); //""
    AddPointer(ret->siList, r13dI2);
    AddPointer(ret->siList, r14dI2);
    AddPointer(ret->siList, r15dI2);
    //index 2
    AddPointer(ret->siList, r8dI4);
    AddPointer(ret->siList, r9dI4);
    AddPointer(ret->siList, r10dI4);
    AddPointer(ret->siList, r11dI4);
    AddPointer(ret->siList, r12dI4); //""
    AddPointer(ret->siList, r13dI4);
    AddPointer(ret->siList, r14dI4);
    AddPointer(ret->siList, r15dI4);
    //index 3
    AddPointer(ret->siList, r8dI8);
    AddPointer(ret->siList, r9dI8);
    AddPointer(ret->siList, r10dI8);
    AddPointer(ret->siList, r11dI8);
    AddPointer(ret->siList, r12dI8); //""
    AddPointer(ret->siList, r13dI8);
    AddPointer(ret->siList, r14dI8);
    AddPointer(ret->siList, r15dI8);
    
    //64bit - addressing
    
    //index 0
    AddPointer(ret->siList, r8);
    AddPointer(ret->siList, r9);
    AddPointer(ret->siList, r10);
    AddPointer(ret->siList, r11);
    AddPointer(ret->siList, r12); //""
    AddPointer(ret->siList, r13);
    AddPointer(ret->siList, r14);
    AddPointer(ret->siList, r15);
    
    //index 1
    AddPointer(ret->siList, r8I2);
    AddPointer(ret->siList, r9I2);
    AddPointer(ret->siList, r10I2);
    AddPointer(ret->siList, r11I2);
    AddPointer(ret->siList, r12I2);  //""
    AddPointer(ret->siList, r13I2);
    AddPointer(ret->siList, r14I2);
    AddPointer(ret->siList, r15I2);
    
    //index 2
    AddPointer(ret->siList, r8I4);
    AddPointer(ret->siList, r9I4);
    AddPointer(ret->siList, r10I4);
    AddPointer(ret->siList, r11I4);
    AddPointer(ret->siList, r12I4);  //""
    AddPointer(ret->siList, r13I4);
    AddPointer(ret->siList, r14I4);
    AddPointer(ret->siList, r15I4);
    
    //index 3
    AddPointer(ret->siList, r8I8);
    AddPointer(ret->siList, r9I8);
    AddPointer(ret->siList, r10I8);
    AddPointer(ret->siList, r11I8);
    AddPointer(ret->siList, r12I8);  //""
    AddPointer(ret->siList, r13I8);
    AddPointer(ret->siList, r14I8);
    AddPointer(ret->siList, r15I8);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //B Normal
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //32bit - addressing
    
    //mod 0
    AddPointer(ret->bList, eax);
    AddPointer(ret->bList, ecx);
    AddPointer(ret->bList, edx);
    AddPointer(ret->bList, ebx);
    AddPointer(ret->bList, esp);
    AddPointer(ret->bList, disp32); 
    AddPointer(ret->bList, esi);
    AddPointer(ret->bList, edi);
    //mod 1
    AddPointer(ret->bList, eax);
    AddPointer(ret->bList, ecx);
    AddPointer(ret->bList, edx);
    AddPointer(ret->bList, ebx);
    AddPointer(ret->bList, esp);
    AddPointer(ret->bList, ebp);    //ebpB8
    AddPointer(ret->bList, esi);
    AddPointer(ret->bList, edi);
    //mod 2
    AddPointer(ret->bList, eax);
    AddPointer(ret->bList, ecx);
    AddPointer(ret->bList, edx);
    AddPointer(ret->bList, ebx);
    AddPointer(ret->bList, esp);
    AddPointer(ret->bList, ebp);  //  ebpB32
    AddPointer(ret->bList, esi);
    AddPointer(ret->bList, edi);
    
    //64bit - addressing
    
    //mod 0
    AddPointer(ret->bList, rax);
    AddPointer(ret->bList, rcx);
    AddPointer(ret->bList, rdx);
    AddPointer(ret->bList, rbx);
    AddPointer(ret->bList, rsp);
    AddPointer(ret->bList, disp32);
    AddPointer(ret->bList, rsi);
    AddPointer(ret->bList, rdi);
    //mod 1
    AddPointer(ret->bList, rax);
    AddPointer(ret->bList, rcx);
    AddPointer(ret->bList, rdx);
    AddPointer(ret->bList, rbx);
    AddPointer(ret->bList, rsp);
    AddPointer(ret->bList, rbp);    // musnt this have a 8bit displacement? //rbpB8
    AddPointer(ret->bList, rsi);
    AddPointer(ret->bList, rdi);
    //mod 2
    AddPointer(ret->bList, rax);
    AddPointer(ret->bList, rcx);
    AddPointer(ret->bList, rdx);
    AddPointer(ret->bList, rbx);
    AddPointer(ret->bList, rsp);
    AddPointer(ret->bList, rbp);    // musnt this have a 32bit displacement? //rbpB32
    AddPointer(ret->bList, rsi);
    AddPointer(ret->bList, rdi);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //B extended
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //32bit - addressing
    
    //mod 0
    AddPointer(ret->bList, r8d);
    AddPointer(ret->bList, r9d);
    AddPointer(ret->bList, r10d);
    AddPointer(ret->bList, r11d);
    AddPointer(ret->bList, r12d);
    AddPointer(ret->bList, disp32);
    AddPointer(ret->bList, r14d);
    AddPointer(ret->bList, r15d);
    //mod 1
    AddPointer(ret->bList, r8d);
    AddPointer(ret->bList, r9d);
    AddPointer(ret->bList, r10d);
    AddPointer(ret->bList, r11d);
    AddPointer(ret->bList, r12d);
    AddPointer(ret->bList, r13d); //r13dB8
    AddPointer(ret->bList, r14d);
    AddPointer(ret->bList, r15d);
    //mod 2
    AddPointer(ret->bList, r8d);
    AddPointer(ret->bList, r9d);
    AddPointer(ret->bList, r10d);
    AddPointer(ret->bList, r11d);
    AddPointer(ret->bList, r12d);
    AddPointer(ret->bList, r13d); //r13dB32
    AddPointer(ret->bList, r14d);
    AddPointer(ret->bList, r15d);
    
    //64bit - addressing
    
    //mod - 0
    AddPointer(ret->bList, r8);
    AddPointer(ret->bList, r9);
    AddPointer(ret->bList, r10);
    AddPointer(ret->bList, r11);
    AddPointer(ret->bList, r12);
    AddPointer(ret->bList, disp32);
    AddPointer(ret->bList, r14);
    AddPointer(ret->bList, r15);
    //mod - 1
    AddPointer(ret->bList, r8);
    AddPointer(ret->bList, r9);
    AddPointer(ret->bList, r10);
    AddPointer(ret->bList, r11);
    AddPointer(ret->bList, r12);
    AddPointer(ret->bList, r13); //r13B8
    AddPointer(ret->bList, r14);
    AddPointer(ret->bList, r15);
    //mod - 2
    AddPointer(ret->bList, r8);
    AddPointer(ret->bList, r9);
    AddPointer(ret->bList, r10);
    AddPointer(ret->bList, r11);
    AddPointer(ret->bList, r12);
    AddPointer(ret->bList, r13); //r13B32
    AddPointer(ret->bList, r14);
    AddPointer(ret->bList, r15);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //Vec Normal // Apparently theres a Vector SIB so thats gonna be fun????
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    
    //L == 0
    
    AddPointer(ret->vecList, xmm0);
    AddPointer(ret->vecList, xmm1);
    AddPointer(ret->vecList, xmm2);
    AddPointer(ret->vecList, xmm3);
    AddPointer(ret->vecList, xmm4);
    AddPointer(ret->vecList, xmm5);
    AddPointer(ret->vecList, xmm6);
    AddPointer(ret->vecList, xmm7);
    AddPointer(ret->vecList, xmm8);
    AddPointer(ret->vecList, xmm9);
    AddPointer(ret->vecList, xmm10);
    AddPointer(ret->vecList, xmm11);
    AddPointer(ret->vecList, xmm12);
    AddPointer(ret->vecList, xmm13);
    AddPointer(ret->vecList, xmm14);
    AddPointer(ret->vecList, xmm15);
    AddPointer(ret->vecList, xmm16);
    AddPointer(ret->vecList, xmm17);
    AddPointer(ret->vecList, xmm18);
    AddPointer(ret->vecList, xmm19);
    AddPointer(ret->vecList, xmm20);
    AddPointer(ret->vecList, xmm21);
    AddPointer(ret->vecList, xmm22);
    AddPointer(ret->vecList, xmm23);
    AddPointer(ret->vecList, xmm24);
    AddPointer(ret->vecList, xmm25);
    AddPointer(ret->vecList, xmm26);
    AddPointer(ret->vecList, xmm27);
    AddPointer(ret->vecList, xmm28);
    AddPointer(ret->vecList, xmm29);
    AddPointer(ret->vecList, xmm30);
    AddPointer(ret->vecList, xmm31);
    
    //L' == 0, L == 1
    
    AddPointer(ret->vecList, ymm0);
    AddPointer(ret->vecList, ymm1);
    AddPointer(ret->vecList, ymm2);
    AddPointer(ret->vecList, ymm3);
    AddPointer(ret->vecList, ymm4);
    AddPointer(ret->vecList, ymm5);
    AddPointer(ret->vecList, ymm6);
    AddPointer(ret->vecList, ymm7);
    AddPointer(ret->vecList, ymm8);
    AddPointer(ret->vecList, ymm9);
    AddPointer(ret->vecList, ymm10);
    AddPointer(ret->vecList, ymm11);
    AddPointer(ret->vecList, ymm12);
    AddPointer(ret->vecList, ymm13);
    AddPointer(ret->vecList, ymm14);
    AddPointer(ret->vecList, ymm15);
    AddPointer(ret->vecList, ymm16);
    AddPointer(ret->vecList, ymm17);
    AddPointer(ret->vecList, ymm18);
    AddPointer(ret->vecList, ymm19);
    AddPointer(ret->vecList, ymm20);
    AddPointer(ret->vecList, ymm21);
    AddPointer(ret->vecList, ymm22);
    AddPointer(ret->vecList, ymm23);
    AddPointer(ret->vecList, ymm24);
    AddPointer(ret->vecList, ymm25);
    AddPointer(ret->vecList, ymm26);
    AddPointer(ret->vecList, ymm27);
    AddPointer(ret->vecList, ymm28);
    AddPointer(ret->vecList, ymm29);
    AddPointer(ret->vecList, ymm30);
    AddPointer(ret->vecList, ymm31);
    
    //L' == 1, L == 0 // or is it both == 1?
    
    AddPointer(ret->vecList, zmm0);
    AddPointer(ret->vecList, zmm1);
    AddPointer(ret->vecList, zmm2);
    AddPointer(ret->vecList, zmm3);
    AddPointer(ret->vecList, zmm4);
    AddPointer(ret->vecList, zmm5);
    AddPointer(ret->vecList, zmm6);
    AddPointer(ret->vecList, zmm7);
    AddPointer(ret->vecList, zmm8);
    AddPointer(ret->vecList, zmm9);
    AddPointer(ret->vecList, zmm10);
    AddPointer(ret->vecList, zmm11);
    AddPointer(ret->vecList, zmm12);
    AddPointer(ret->vecList, zmm13);
    AddPointer(ret->vecList, zmm14);
    AddPointer(ret->vecList, zmm15);
    AddPointer(ret->vecList, zmm16);
    AddPointer(ret->vecList, zmm17);
    AddPointer(ret->vecList, zmm18);
    AddPointer(ret->vecList, zmm19);
    AddPointer(ret->vecList, zmm20);
    AddPointer(ret->vecList, zmm21);
    AddPointer(ret->vecList, zmm22);
    AddPointer(ret->vecList, zmm23);
    AddPointer(ret->vecList, zmm24);
    AddPointer(ret->vecList, zmm25);
    AddPointer(ret->vecList, zmm26);
    AddPointer(ret->vecList, zmm27);
    AddPointer(ret->vecList, zmm28);
    AddPointer(ret->vecList, zmm29);
    AddPointer(ret->vecList, zmm30);
    AddPointer(ret->vecList, zmm31);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //FPUList
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->fpuList, fpu0);
    AddPointer(ret->fpuList, fpu1);
    AddPointer(ret->fpuList, fpu2);
    AddPointer(ret->fpuList, fpu3);
    AddPointer(ret->fpuList, fpu4);
    AddPointer(ret->fpuList, fpu5);
    AddPointer(ret->fpuList, fpu6);
    AddPointer(ret->fpuList, fpu7);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //MMXList
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->mmxList, mmx1);
    AddPointer(ret->mmxList, mmx2);
    AddPointer(ret->mmxList, mmx3);
    AddPointer(ret->mmxList, mmx4);
    AddPointer(ret->mmxList, mmx5);
    AddPointer(ret->mmxList, mmx6);
    AddPointer(ret->mmxList, mmx7);
    AddPointer(ret->mmxList, mmx8);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //Opmask List
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->opmList, k0);
    AddPointer(ret->opmList, k1);
    AddPointer(ret->opmList, k2);
    AddPointer(ret->opmList, k3);
    AddPointer(ret->opmList, k4);
    AddPointer(ret->opmList, k5);
    AddPointer(ret->opmList, k6);
    AddPointer(ret->opmList, k7);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //SReg List
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->sregList, sreg0);
    AddPointer(ret->sregList, sreg1);
    AddPointer(ret->sregList, sreg2);
    AddPointer(ret->sregList, sreg3);
    AddPointer(ret->sregList, sreg4);
    AddPointer(ret->sregList, sreg5);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //Control Register List
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->crList, cr0);
    AddPointer(ret->crList, cr1);
    AddPointer(ret->crList, cr2);
    AddPointer(ret->crList, cr3);
    AddPointer(ret->crList, cr4);
    AddPointer(ret->crList, cr5);
    AddPointer(ret->crList, cr6);
    AddPointer(ret->crList, cr7);
    
    //Rex.W
    AddPointer(ret->crList, cr8);
    
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //Control Register List
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    AddPointer(ret->drList, dr0);
    AddPointer(ret->drList, dr1);
    AddPointer(ret->drList, dr2);
    AddPointer(ret->drList, dr3);
    AddPointer(ret->drList, dr4);
    AddPointer(ret->drList, dr5);
    AddPointer(ret->drList, dr6);
    AddPointer(ret->drList, dr7);
    
    
    return ret;
}

void DestroyRegisterEncodingTable(struct RegisterEncodingTable *ret)
{
    DestroyPointerList(ret->memList);
    DestroyPointerList(ret->regList);
    DestroyPointerList(ret->siList);
    DestroyPointerList(ret->bList);
    DestroyPointerList(ret->vecList);
    DestroyPointerList(ret->fpuList);
    DestroyPointerList(ret->mmxList);
    DestroyPointerList(ret->opmList);
    DestroyPointerList(ret->sregList);
    DestroyPointerList(ret->crList);
    DestroyPointerList(ret->drList);
    MemoryFree(ret, sizeof(struct RegisterEncodingTable));
}

struct FinalRegisterResult GetRegisterEncoding(uint16_t magic, struct CharList *file, struct Function *func, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t OutputType, uint8_t registerIndicator, uint8_t registerType)
{    
    
    switch(OutputType)
    {
        case(0): //register
        {
            struct FinalRegisterResult result = GetRegisterString(magic, registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(5): //VSIB
        case(1): //memory
        {
            struct FinalRegisterResult result = GetMemoryRegisterString(magic, file, func, registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            uint8_t mod = (file->chars[func->offset] >> 6) & 3;
            
            func->offset += 1;
            
            if(strcontains(result.result,"SIB"))
            {
                struct SIBSummary sib = GetSIBSummary(file, func->offset);
                
                struct SIBIndexes SII = GetSIB(mod, sib, magic, file, func, regEncTable, instruction, funcLine, OutputType);
                
                char* SI = SII.resultSI;
                char* B = SII.resultB;
                char* combined;
                
                if(strequal(SI,""))
                {
                    combined = strclone(B);
                }
                else
                {
                    if(strcontains(B,"disp"))
                    {
                        strfrass(&SI, strconcat(SI, "+"));
                        combined = strconcat(SI,B);
                    }
                    else
                    {
                        strfrass(&B, strconcat(B, "+"));
                        combined = strconcat(B,SI);
                    }
                }
                
                if(OutputType == 5)
                {
                    strfrass(&result.result, strreplace(result.result, "VSIB", combined));
                }
                else
                {
                    strfrass(&result.result, strreplace(result.result, "SIB", combined));
                }
                
                strfree(SI);
                strfree(B);
                strfree(combined);
                
                func->offset += 1;
            }
            
            if(magic == magic64)
            {
                if(strequal(result.result, disp32m) && registerIndicator == 5 && mod == 0)
                {
                    bool addressOverridePrefix = (funcLine->status & FLINE_MASK_67) == FLINE_MASK_67;
                    
                    if(addressOverridePrefix)
                    {
                        strfrass(&result.result, strreplace(result.result, "[", "[eip+"));
                    }
                    else
                    {
                        strfrass(&result.result, strreplace(result.result, "[", "[rip+"));
                    }
                }
            }
            
            if(strcontains(result.result, "[disp32]"))
            {
                strfrass(&result.result, strreplace(result.result, "[", "ds:["));
            }
            ///////Need to look into sign extending and zero extending of displacements********
            
            char *disp = NULL;
            char* sign;
            if(strcontains(result.result,"disp8"))
            {
                uint8_t val = *((uint8_t*)(file->chars+func->offset));
                
                if(val > 0x7F)
                {
                    val = (0xFF - val) + 1;
                    sign = "-";
                }
                else
                {
                    sign = "+";
                }
                disp = uintToHex(val);
                strfrass(&disp, strconcat("0x",disp));
                
                if(strcontains(result.result,"+disp8"))
                {
                    strfrass(&disp, strconcat(sign,disp));
                    strfrass(&result.result, strreplace(result.result, "+disp8",disp));
                }
                else
                {
                    strfrass(&result.result, strreplace(result.result, "disp8",disp));
                }
                
                func->offset += 1;
                strfree(disp);
            }
            else if(strcontains(result.result,"disp16"))
            {
                uint16_t val = *((uint16_t*)(file->chars+func->offset));
                
                if(val > 0x7FFF)
                {
                    val = (0xFFFF - val) + 1;
                    sign = "-";
                }
                else
                {
                    sign = "+";
                }
                disp = uintToHex(val);
                strfrass(&disp, strconcat("0x",disp));
                
                if(strcontains(result.result,"+disp16"))
                {
                    strfrass(&disp, strconcat(sign,disp));
                    strfrass(&result.result, strreplace(result.result, "+disp16",disp));
                }
                else
                    strfrass(&result.result, strreplace(result.result, "disp16",disp));
                
                func->offset += 2;
                strfree(disp);
            }
            else if(strcontains(result.result,"disp32"))
            {     
                uint32_t val = *((uint32_t*)(file->chars+func->offset));
                
                if(val > 0x7FFFFFFF)
                {
                    val = (0xFFFFFFFF - val) + 1;
                    sign = "-";
                }
                else
                {
                    sign = "+";
                }
                disp = uintToHex(val);
                strfrass(&disp, strconcat("0x",disp));
                
                if(strcontains(result.result,"+disp32"))
                {
                    strfrass(&disp, strconcat(sign,disp));
                    strfrass(&result.result, strreplace(result.result, "+disp32",disp));
                }
                else
                    strfrass(&result.result, strreplace(result.result, "disp32",disp));
                
                func->offset += 4;
                strfree(disp);
            }
            
            return result;
        }
        case(2): //FPU Register
        {
            struct FinalRegisterResult result = GetFPUStackRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(3): //MMX Register
        {
            struct FinalRegisterResult result = GetMMXRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(4): //Vector Register
        {
            struct FinalRegisterResult result = GetVectorRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(6): //Opmask Register
        {
            struct FinalRegisterResult result = GetOpmaskRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(7): //Sreg Register
        {
            struct FinalRegisterResult result = GetSegmentRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(8): //Control Register
        {
            struct FinalRegisterResult result = GetControlRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
        case(9): //Debug Register
        {
            struct FinalRegisterResult result = GetDebugRegisterString(registerIndicator, regEncTable, instruction, funcLine, registerType);
            
            return result;
        }
    }
    

}

struct FinalRegisterResult GetRegisterString(uint16_t magic, uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    uint16_t initialMode32 = (instruction->requirements & INSTRUCTION_MASK_INITIAL_MODE_X86) >> INSTRUCTION_MASK_INITIAL_MODE_X86_SHF;
    uint16_t initialMode64 = (instruction->requirements & INSTRUCTION_MASK_INITIAL_MODE_X64) >> INSTRUCTION_MASK_INITIAL_MODE_X64_SHF;
    
    bool allow16encoding = (instruction->requirements & INSTRUCTION_MASK_16_BIT_ALW_X64) == INSTRUCTION_MASK_16_BIT_ALW_X64;
    bool allow32encoding = (instruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X64) == INSTRUCTION_MASK_32_BIT_ALW_X64;
    bool allow64encoding = (instruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X64) == INSTRUCTION_MASK_32_BIT_ALW_X64;
    
    bool rexPrefix = (funcLine->status & FLINE_MASK_REX) == FLINE_MASK_REX;
    bool rExtend = (funcLine->status & FLINE_MASK_R) == FLINE_MASK_R;
    bool wExtend = (funcLine->status & FLINE_MASK_W) == FLINE_MASK_W;
    bool operandOverridePrefix = (funcLine->status & FLINE_MASK_66) == FLINE_MASK_66;
    
    bool bExtend = (funcLine->status & FLINE_MASK_B) == FLINE_MASK_B;
    bool vExtend = ((registerIndicator >> 3) & 1) == 1; //fourth V of EVEX/VEX.VVVV if register type is REGISTER_TYPE_VVVV
    
    registerIndicator = registerIndicator & 0x7;
    
    uint8_t index = 0;
    
    bool extendRegister = (rExtend && (registerType == REGISTER_TYPE_REG)) || (vExtend && (registerType == REGISTER_TYPE_VVVV)) || (bExtend && (registerType == REGISTER_TYPE_RM));
    
    //what if register is specified with EVEX/VEX.VVVV or with R/M and REX.B
    
    if(magic == magic64)
    {
        if(initialMode64 == INITIAL_MODE_64)
        {
            result.width = 64;
            
            if(extendRegister)
            {
                index = 8 * 8;
            }
            else
            {
                index = 8 * 3;
            }
            
            if(operandOverridePrefix)
            {
                if(!wExtend)
                {
                    if(allow32encoding)
                    {
                        result.width = 32;
                        index -= 8;
                    }
                    else
                    {
                        if(allow16encoding)
                        {
                            result.width = 16;
                            index -= 8 * 2;
                        }
                    }
                }
            }
        }
        else if (initialMode64 == INITIAL_MODE_32)
        {
            result.width = 32;
            
            if(extendRegister)
            {
                index = 8 * 7;
            }
            else
            {
                index = 8 * 2;
            }
            
            if(wExtend && allow64encoding) // FIX - Check this
            {
                index += 8;
                result.width = 64;
            }
            
            if(operandOverridePrefix)
            {
                if(!wExtend)
                {
                    if(allow16encoding)
                    {
                        result.width = 16;
                        index -= 8;
                    }
                }
            }
        }
        else if (initialMode64 == INITIAL_MODE_16) //NEW
        {
            result.width = 16;
            
            if(extendRegister)
            {
                index = 8 * 6;
            }
            else
            {
                index = 8;
            }
        }
        else if (initialMode64 == INITIAL_MODE_8)
        {
            result.width = 8;
            
            if(extendRegister)
            {
                    index = 8 * 5;
            }
            else
            {
                if(wExtend || rexPrefix)
                {
                    index = 8 * 4;
                }
                else
                {
                    index = 0;
                }
            }
        }
    }
    else
    { 
        if (initialMode32 == INITIAL_MODE_32)
        {
            result.width = 32;
            index = 8 * 2;
            
            if(operandOverridePrefix)
            {
                if(!wExtend)
                {
                    if(allow32encoding)
                    {
                        index -= 8;
                        result.width = 32;
                    }
                    else
                    {
                        if(allow16encoding)
                        {
                            index -= 8 * 2;
                            result.width = 16;
                        }
                    }
                }
            }
        }
        else if (initialMode32 == INITIAL_MODE_16) // NEW
        {
            result.width = 16;
            index = 8;
        }
        else if (initialMode32 == INITIAL_MODE_8)
        {
            result.width = 8;
            index = 0;
        }
    }
    
    result.result = strclone(regEncTable->regList->items[index + registerIndicator]);
    
    switch(result.width)
    {
        case(64):
        {
            result.registerWidth = "QWORD PTR ";
            break;
        }
        case(32):
        {
            result.registerWidth = "DWORD PTR ";
            break;
        }
        case(16):
        {
            result.registerWidth = "WORD PTR ";
            break;
        }
        case(8):
        {
            result.registerWidth = "BYTE PTR ";
            break;
        }
    }
    
    return result;
}

struct FinalRegisterResult GetMemoryRegisterString(uint16_t magic, struct CharList *file, struct Function *func, uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    uint16_t initialMode32 = (instruction->requirements & INSTRUCTION_MASK_INITIAL_MODE_X86) >> INSTRUCTION_MASK_INITIAL_MODE_X86_SHF;
    uint16_t initialMode64 = (instruction->requirements & INSTRUCTION_MASK_INITIAL_MODE_X64) >> INSTRUCTION_MASK_INITIAL_MODE_X64_SHF;
    
    bool allow16encoding = (instruction->requirements & INSTRUCTION_MASK_16_BIT_ALW_X64) == INSTRUCTION_MASK_16_BIT_ALW_X64;
    bool allow32encoding = (instruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X64) == INSTRUCTION_MASK_32_BIT_ALW_X64;
    bool allow64encoding = (instruction->requirements & INSTRUCTION_MASK_32_BIT_ALW_X64) == INSTRUCTION_MASK_32_BIT_ALW_X64;
    
    bool extendMemoryRegister = (funcLine->status & FLINE_MASK_B) == FLINE_MASK_B;
    bool addressOverridePrefix = (funcLine->status & FLINE_MASK_67) == FLINE_MASK_67;
    
    uint8_t mod = (file->chars[func->offset] >> 6) & 3;
    
    uint8_t index = 0;
    
    if(magic == magic64)
    {
        
        if(extendMemoryRegister)
        {
            index = ((3 * 8) * 4) + (mod * 8);
        }
        else
        {
            index = ((3 * 8) * 2) + (mod * 8);
        }
        
        if(addressOverridePrefix)
        {
//             if(allow32encoding)  // i may have to remove this allow encoding because it does not seem to apply to registers used for memory access
//             {
                result.width = 32;
                index -= 8 * 3;
//             }
//             else
//             {
//                 if(allow16encoding)
//                 {
//                     result.width = 16;
//                     index -= (8 * 3) * 2;
//                 }
//             }
        }
    }
    else
    { 
        
        result.width = 32;
        index = ((3 * 8) * 1) + (mod * 8);
        
        if(addressOverridePrefix)
        {
//             if(allow16encoding)
//             {
                result.width = 16;
                index -= (8 * 3);
//             }
        }
    }
    
    result.result = strclone(regEncTable->memList->items[index + registerIndicator]);
    
    return result;
}


struct SIBIndexes GetSIB(uint8_t mod, struct SIBSummary sib, uint16_t magic, struct CharList *file, struct Function *func, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t OutputType)
    {
    struct SIBIndexes ind;
    ind.resultSI = NULL;
    ind.resultB = NULL;
    
    bool vPrime = (funcLine->status & FLINE_MASK_V_PRIME) == FLINE_MASK_V_PRIME;
    
    bool extendBaseRegister = (funcLine->status & FLINE_MASK_B) == FLINE_MASK_B;
    bool extendIndexRegister = (funcLine->status & FLINE_MASK_X) == FLINE_MASK_X;
    bool addressOverridePrefix = (funcLine->status & FLINE_MASK_67) == FLINE_MASK_67;
    
    uint8_t scale = (file->chars[func->offset] >> 6) & 3;
    uint8_t index = 0;
    uint8_t base = 0;
    
    if(magic == magic64)
    {
        if(OutputType == 5)
        {
            struct FinalRegisterResult resultSI = GetVectorRegisterString(index, regEncTable, instruction, funcLine, REGISTER_TYPE_VIDX);
            ind.resultSI = resultSI.result;
            strfrass(&ind.resultSI, strconcat(ind.resultSI,"*"));
            char* val = uintToHex(sib.scale);
            strfrass(&ind.resultSI, strconcat(ind.resultSI,val));
            strfree(val);
        }
        else
        {
            if(extendIndexRegister)
            {
                index = ((4 * 8) * 3) + (scale * 8);
            }
            else
            {
                index = ((4 * 8) * 1) + (scale * 8);
            }
        }
        
        if(extendBaseRegister)
        {
            base = ((3 * 8) * 3) + (mod * 8);
        }
        else
        {
            base = ((3 * 8) * 1) + (mod * 8);
        }
        
        if(addressOverridePrefix)   // i think this was omitted from the 32bit check below because 16 bit SIB is not a thing 
        {
            index -= 8 * 4;
            base -= 8 * 3;
        }
        
    }
    else
    { 
        if(OutputType == 5)
        {
            struct FinalRegisterResult resultSI = GetVectorRegisterString(index, regEncTable, instruction, funcLine, REGISTER_TYPE_VIDX);
            ind.resultSI = resultSI.result;
            strfrass(&ind.resultSI, strconcat(ind.resultSI,"*"));
            char* val = uintToHex(sib.scale);
            strfrass(&ind.resultSI, strconcat(ind.resultSI,val));
            strfree(val);
        }
        else
        {
            if(extendIndexRegister)
            {
                index = ((4 * 8) * 2) + (scale * 8);
            }
            else
            {
                index = (scale * 8);
            }
        }
        
        if(extendBaseRegister)
        {
            base = ((3 * 8) * 2) + (mod * 8);
        }
        else
        {
            base = (mod * 8);
        }
    }
    
    if(ind.resultSI == NULL)
            ind.resultSI = strclone(regEncTable->siList->items[index + sib.index]);
        ind.resultB = strclone(regEncTable->bList->items[base + sib.base]);
    
    return ind;
}

struct FinalRegisterResult GetFPUStackRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    result.result = strclone(regEncTable->fpuList->items[registerIndicator]);
    result.width = 80;
    return result;
}

struct FinalRegisterResult GetMMXRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    result.result = strclone(regEncTable->mmxList->items[registerIndicator]);
    result.width = 64;
    return result;
}

struct FinalRegisterResult GetVectorRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    uint8_t ind256 = (funcLine->status & FLINE_MASK_L) == FLINE_MASK_L ? 1:0;
    uint8_t ind512 = (funcLine->status & FLINE_MASK_L_PRIME) == FLINE_MASK_L_PRIME ? 1:0;
    
    uint8_t vPrime = (funcLine->status & FLINE_MASK_V_PRIME) == FLINE_MASK_V_PRIME ? 1:0;
    uint8_t rExtend = (funcLine->status & FLINE_MASK_R) == FLINE_MASK_R ? 1:0;
    uint8_t rPrime = (funcLine->status & FLINE_MASK_R_PRIME) == FLINE_MASK_R_PRIME ? 1:0;
    uint8_t xExtend = (funcLine->status & FLINE_MASK_X) == FLINE_MASK_X ? 1:0;
    uint8_t bExtend = (funcLine->status & FLINE_MASK_B) == FLINE_MASK_B ? 1:0;
    
//     FLINE_MASK_AAA           // this needs its own table
//     FLINE_MASK_AAA_SHF
    
    uint64_t index;
    uint16_t width;
    
    
    struct FinalRegisterResult result;
    
    switch(registerType)
    {
        case(REGISTER_TYPE_REG):
        {
            index = (ind512 ? 64:0) + (ind256 ? 32:0) + (((1 & rPrime) << 4) | ((1 & rExtend) << 3) | registerIndicator); 
            break;
        }
        case(REGISTER_TYPE_VVVV):
        {
            index = (ind512 ? 64:0) + (ind256 ? 32:0) + (((1 & vPrime) << 4) | registerIndicator); 
            break;
        }
        case(REGISTER_TYPE_RM):
        {
            index = (ind512 ? 64:0) + (ind256 ? 32:0) + (((1 & xExtend) << 4) | ((1 & bExtend) << 3) | registerIndicator); 
            break;
        }
        case(REGISTER_TYPE_VIDX):
        {
            index = (ind512 ? 64:0) + (ind256 ? 32:0) + (((1 & vPrime) << 4) | ((1 & xExtend) << 3) | registerIndicator); 
            break;
        }
    }
    
    /*printf("\nIndex:%lX, Register Type:%X, ind512:%d, ind256:%d, rPrime:%d, rExtend:%d\n", index, registerType, ind512, ind256, rPrime, rExtend);
    fflush(stdout);*/
    
    result.result =  strclone(regEncTable->vecList->items[index]);
    result.width =  (ind512 ? 512:0) + (ind256 ? 256:(ind512 ? 0:128));
    
    switch(result.width)
    {
        case(512):
        {
            result.registerWidth = "ZMMWORD PTR ";
            break;
        }
        case(256):
        {
            result.registerWidth = "YMMWORD PTR ";
            break;
        }
        case(128):
        {
            result.registerWidth = "XMMWORD PTR ";
            break;
        }
    }
    
    return result;
}

struct FinalRegisterResult GetOpmaskRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    result.result = strclone(regEncTable->opmList->items[registerIndicator]);
    result.width = 64;
    return result;
}

struct FinalRegisterResult GetSegmentRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    result.result = strclone(regEncTable->sregList->items[registerIndicator]);
    result.width = 16;
    result.registerWidth = "WORD PTR ";
    return result;
}

struct FinalRegisterResult GetControlRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    uint8_t finalIndex;
    
    bool rExtend = (funcLine->status & FLINE_MASK_R) == FLINE_MASK_R;
    
    if(rExtend)
    {
        finalIndex = 8 + registerIndicator;
    }
    else
    {
        finalIndex = registerIndicator;
    }
    
    result.result = strclone(regEncTable->crList->items[registerIndicator]);
    return result;
}

struct FinalRegisterResult GetDebugRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType)
{
    struct FinalRegisterResult result;
    
    result.result = strclone(regEncTable->drList->items[registerIndicator]);
    return result;
}

struct SIBSummary GetSIBSummary(struct CharList *file, uint64_t offset)
{
    unsigned char *instructiondata = file->chars;
    struct SIBSummary sib;
    
    sib.scale = (instructiondata[offset] & 0xC0) >> 6;
    sib.index = (instructiondata[offset] & 0x38) >> 3;
    sib.base = (instructiondata[offset] & 0x7);
    
    return sib;
}
