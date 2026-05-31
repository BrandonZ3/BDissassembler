#pragma once
#include "../Files.h"
#include "../MemoryManipulation.h"
#include "../PointerList.h"
#include "../PE/PEObjectFile.h"
#include "../List.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

#ifndef FLINE_MASKS
    #define FLINE_MASKS
    
    #define FLINE_MASK_F0               0x1
    #define FLINE_MASK_F2               0x2
    #define FLINE_MASK_F3               0x4
    #define FLINE_MASK_2E               0x8
    #define FLINE_MASK_36               0x10
    #define FLINE_MASK_3E               0x20
    #define FLINE_MASK_26               0x40
    #define FLINE_MASK_64               0x80
    #define FLINE_MASK_65               0x100
    #define FLINE_MASK_66               0x200
    #define FLINE_MASK_67               0x400
    #define FLINE_MASK_REX              0x800
    #define FLINE_MASK_VEX              0x1000
    #define FLINE_MASK_EVEX             0x2000
    #define FLINE_MASK_W                0x4000
    #define FLINE_MASK_R                0x8000
    #define FLINE_MASK_X                0x10000
    #define FLINE_MASK_B                0x20000
    #define FLINE_MASK_VVVV             0x3C0000
    #define FLINE_MASK_VVVV_SHF         0x12
    #define FLINE_MASK_L                0x400000
    #define FLINE_MASK_E_VEX_66         0x800000
    #define FLINE_MASK_E_VEX_F2         0x1000000
    #define FLINE_MASK_E_VEX_F3         0x2000000
    #define FLINE_MASK_E_VEX_0F         0x4000000
    #define FLINE_MASK_E_VEX_0F_38      0x8000000
    #define FLINE_MASK_E_VEX_0F_3A      0x10000000
    #define FLINE_MASK_R_PRIME          0x40000000
    #define FLINE_MASK_L_PRIME          0x80000000
    #define FLINE_MASK_V_PRIME          0x100000000
    #define FLINE_MASK_EVEX_Z           0x200000000
    #define FLINE_MASK_EVEX_B           0x400000000
    #define FLINE_MASK_AAA              0x3800000000
    #define FLINE_MASK_AAA_SHF          0x23              
    #define FLINE_MASK_0F               0x4000000000
    #define FLINE_MASK_0F_38            0x8000000000
    #define FLINE_MASK_0F_3A            0x10000000000
    #define FLINE_MASK_OPCODE_REG       0xE0000000000
    #define FLINE_MASK_OPCODE_REG_SHF   0x29
    #define FLINE_MASK_REG_DIGIT        0x700000000000
    #define FLINE_MASK_REG_DIGIT_SHF    0x2C
#endif 

#ifndef INSTRUCTION_MASKS
    #define INSTRUCTION_MASK_66_BAN                 0x1
    #define INSTRUCTION_MASK_F2_BAN                 0x2
    #define INSTRUCTION_MASK_F3_BAN                 0x4
    #define INSTRUCTION_MASK_66_MAN                 0x8
    #define INSTRUCTION_MASK_F2_MAN                 0x10
    #define INSTRUCTION_MASK_F3_MAN                 0x20
    #define INSTRUCTION_MASK_0F_EXT                 0x40
    #define INSTRUCTION_MASK_0F_38_EXT              0x80
    #define INSTRUCTION_MASK_0F_3A_EXT              0x100
    #define INSTRUCTION_MASK_DIGIT_REQ              0x200
    #define INSTRUCTION_MASK_DIGIT                  0x1C00
    #define INSTRUCTION_MASK_DIGIT_SHF              0xA
    #define INSTRUCTION_MASK_OPCODE_REG             0x2000
    #define INSTRUCTION_MASK_16_BIT_ALW_X64         0x4000
    #define INSTRUCTION_MASK_32_BIT_ALW_X64         0x8000
    #define INSTRUCTION_MASK_64_BIT_ALW_X64         0x10000
    #define INSTRUCTION_MASK_INITIAL_MODE_X86       0x60000
    #define INSTRUCTION_MASK_INITIAL_MODE_X86_SHF   0x11
    #define INSTRUCTION_MASK_INITIAL_MODE_X64       0x180000
    #define INSTRUCTION_MASK_INITIAL_MODE_X64_SHF   0x13
    #define INSTRUCTION_MASK_E_VEX_W                0x200000
    #define INSTRUCTION_MASK_E_VEX_WIG              0x400000
    #define INSTRUCTION_MASK_E_VEX_L                0x800000
    #define INSTRUCTION_MASK_E_VEX_L_PRIME          0x1000000
    #define INSTRUCTION_MASK_E_VEX_LLIG             0x2000000
    #define INSTRUCTION_MASK_EVEX_AAA               0x1C000000
    #define INSTRUCTION_MASK_EVEX_AAA_SHF           0x1A
    #define INSTRUCTION_MASK_EVEX_AAA_REQ           0x20000000
    #define INSTRUCTION_MASK_EVEX_Z                 0x40000000
    #define INSTRUCTION_MASK_EVEX_Z_REQ             0x80000000
    #define INSTRUCTION_MASK_EVEX_B                 0x100000000
    #define INSTRUCTION_MASK_EVEX_B_REQ             0x200000000
    #define INSTRUCTION_MASK_LOCK_ALW               0x400000000
    #define INSTRUCTION_MASK_REP_ALW                0x800000000
    #define INSTRUCTION_MASK_BND_ALW                0x1000000000
    #define INSTRUCTION_MASK_BR_ALW                 0x2000000000
    #define INSTRUCTION_MASK_16_BIT_ALW_X86         0x4000000000
    #define INSTRUCTION_MASK_32_BIT_ALW_X86         0x8000000000
    #define INSTRUCTION_MASK_64_BIT_ALW_X86         0x10000000000
    #define INSTRUCTION_MASK_16_BIT_ALW_X16         0x20000000000
    #define INSTRUCTION_MASK_32_BIT_ALW_X16         0x40000000000
    #define INSTRUCTION_MASK_64_BIT_ALW_X16         0x80000000000
    #define INSTRUCTION_MASK_INITIAL_MODE_X16       0x300000000000
    #define INSTRUCTION_MASK_INITIAL_MODE_X16_SHF   0x2C
    #define INSTRUCTION_MASK_RM_MEM                 0x400000000000
    #define INSTRUCTION_MASK_RM_REG                 0x800000000000
#endif

#define INITIAL_MODE_8              0
#define INITIAL_MODE_16             1
#define INITIAL_MODE_32             2
#define INITIAL_MODE_64             3

#define REGISTER_OUTPUT_GPR         0
#define REGISTER_OUTPUT_MEM         1
#define REGISTER_OUTPUT_FPU         2
#define REGISTER_OUTPUT_MMX         3
#define REGISTER_OUTPUT_VEC         4
#define REGISTER_OUTPUT_VSIB_MEM    5
#define REGISTER_OUTPUT_OPM         6
#define REGISTER_OUTPUT_SREG        7
#define REGISTER_OUTPUT_CTRL        8
#define REGISTER_OUTPUT_DBG         9

#define REGISTER_TYPE_IRRELEVANT    -1
#define REGISTER_TYPE_REG           0
#define REGISTER_TYPE_VVVV          1
#define REGISTER_TYPE_RM            2
#define REGISTER_TYPE_OPCODE        2   //this is +rb/+rw ... has the same ext as RM -> REX.B
#define REGISTER_TYPE_BASE          3
#define REGISTER_TYPE_INDEX         4
#define REGISTER_TYPE_VIDX          5

static char* ModRegRmString = "/r";

static char* rBitsByte = "rb";
static char* rBitsWord = "rw";
static char* rBitsDword = "rd";
static char* rBitsQWord = "ro";
static char* rBitsNByte = "rwdo";

static char* codeOffsetByte = "cb";
static char* codeOffsetWord = "cw";
static char* codeOffsetDWord = "cd";
static char* codeOffsetPWord = "cp"; // 6 bytes
static char* codeOffsetOWord = "co"; // qword
static char* codeOffsetTWord = "ct"; // 10 bytes
static char* codeOffsetUnknown = "cbwdpot";

// static char* immediateByte = "ib";
// static char* immediateWord = "iw";
// static char* immediateDWord = "id";
// static char* immediateQWord = "io";
// static char* immediateNByte = "iwdo";

// static char* digit0 = "/0"; 
// static char* digit1 = "/1";
// static char* digit2 = "/2";
// static char* digit3 = "/3";
// static char* digit4 = "/4";
// static char* digit5 = "/5";
// static char* digit6 = "/6";
// static char* digit7 = "/7";

static char* AAA = "AAA";
static char* AAD = "AAD";
static char* AAM = "AAM";
static char* AAS = "AAS";
static char* ADD = "ADD";
static char* ADDPD = "ADDPD";
static char* ADDPS = "ADDPS";
static char* ADDSD = "ADDSD";
static char* ADDSS = "ADDSS";
static char* ADDSUBPD = "ADDSUBPD";
static char* ADDSUBPS = "ADDSUBPS";
static char* ADC = "ADC";
static char* AND = "AND";
static char* ANDPD = "ANDPD";
static char* ANDPS = "ANDPS";
static char* ANDNPD = "ANDNPD";
static char* ANDNPS = "ANDNPS";
static char* ARPL = "ARPL";
static char* BOUND = "BOUND";
static char* BSF = "BSF";
static char* BSR = "BSR";
static char* BSWAP = "BSWAP";
static char* BLENDPD = "BLENDPD";
static char* BLENDPS = "BLENDPS";
static char* BLENDVPD = "BLENDVPD";
static char* BLENDVPS = "BLENDVPS";
static char* BT = "BT";
static char* BTC = "BTC";
static char* BTR = "BTR";
static char* BTS = "BTS";
static char* CALL = "CALL";
static char* CLC = "CLC";
static char* CLD = "CLD";
static char* CFLUSH = "CFLUSH";
static char* CLFLUSHOPT = "CLFLUSHOPT";
static char* CLI = "CLI";
static char* CLTS = "CLTS";
static char* CMC = "CMC";

//CMOVcc
static char* CMOVA = "CMOVA";
static char* CMOVAE = "CMOVAE";
static char* CMOVB = "CMOVB";
static char* CMOVBE = "CMOVBE";
static char* CMOVC = "CMOVC";
static char* CMOVE = "CMOVE";
static char* CMOVG = "CMOVG";
static char* CMOVGE = "CMOVGE";
static char* CMOVL = "CMOVL";
static char* CMOVLE = "CMOVLE";
static char* CMOVNA = "CMOVNA";
static char* CMOVNAE = "CMOVNAE";
static char* CMOVNB = "CMOVNB";
static char* CMOVNBE = "CMOVNBE";
static char* CMOVNC = "CMOVNC";
static char* CMOVNE = "CMOVNE";
static char* CMOVNG = "CMOVNG";
static char* CMOVNGE = "CMOVNGE";
static char* CMOVNL = "CMOVNL";
static char* CMOVNLE = "CMOVNLE";
static char* CMOVNO = "CMOVNO";
static char* CMOVNP = "CMOVNP";
static char* CMOVNS = "CMOVNS";
static char* CMOVNZ = "CMOVNZ";
static char* CMOVO = "CMOVO";
static char* CMOVP = "CMOVP";
static char* CMOVPE = "CMOVPE";
static char* CMOVPO = "CMOVPO";
static char* CMOVS = "CMOVS";
static char* CMOVZ = "CMOVZ";

static char* CMP = "CMP";
static char* CMPPD = "CMPPD";
static char* CMPPS = "CMPPS";
static char* CMPSD = "CMPSD";
static char* CMPSS = "CMPSS";
static char* CMPS = "CMPS";
static char* CMPXCHG = "CMPXCHG";
static char* CMPXCHG8B = "CMPXCHG8B";
static char* CMPXCHG16B = "CMPXCHG16B";
static char* CPUID = "CPUID";
static char* CBW = "CBW";
static char* CWDE = "CWDE";
static char* CDQE  = "CDQE";
static char* COMISD = "COMISD";
static char* COMISS = "COMISS";
static char* CRC32 = "CRC32";

static char* CVTDQ2PD = "CVTDQ2PD";
static char* CVTDQ2PS = "CVTDQ2PS";
static char* CVTPD2DQ = "CVTPD2DQ";
static char* CVTPD2PI = "CVTPD2PI";
static char* CVTPD2PS = "CVTPD2PS";
static char* CVTPI2PD = "CVTPI2PD";
static char* CVTPI2PS = "CVTPI2PS";
static char* CVTPS2DQ = "CVTPS2DQ";
static char* CVTPS2PD = "CVTPS2PD";
static char* CVTPS2PI = "CVTPS2PI";
static char* CVTSD2SI = "CVTSD2SI";
static char* CVTSD2SS = "CVTSD2SS";
static char* CVTSI2SD = "CVTSI2SD";
static char* CVTSI2SS = "CVTSI2SS";
static char* CVTSS2SD = "CVTSS2SD";
static char* CVTSS2SI = "CVTSS2SI";
static char* CVTTPD2DQ = "CVTTPD2DQ";
static char* CVTTPD2PI = "CVTTPD2PI";
static char* CVTTPS2DQ = "CVTTPS2DQ";
static char* CVTTPS2PI = "CVTTPS2PI";
static char* CVTTSD2SI = "CVTTSD2SI";
static char* CVTTSS2SI = "CVTTSS2SI";
static char* CWD = "CWD";
static char* CDQ = "CDQ";
static char* CQO = "CQO";
static char* DAA = "DAA";
static char* DAS = "DAS";
static char* DEC = "DEC";
static char* DIV = "DIV";
static char* DIVPD = "DIVPD";
static char* DIVPS = "DIVPS";
static char* DIVSD = "DIVSD";
static char* DIVSS = "DIVSS";
static char* DPPD = "DPPD";
static char* DPPS = "DPPS";
static char* EMMS = "EMMS";
static char* ENTER = "ENTER";
static char* F2XM1 = "F2XM1";
static char* FADD = "FADD";
static char* FADDP = "FADDP";
static char* FABS = "FABS";
static char* FBLD = "FBLD";
static char* FBSTP = "FBSTP";
static char* FCHS = "FCHS";
static char* FCLEX = "FCLEX";
static char* FCMOVB = "FCMOVB";
static char* FCMOVE = "FCMOVE";
static char* FCMOVBE = "FCMOVBE";
static char* FCMOVU = "FCMOVU";
static char* FCMOVNB = "FCMOVNB";
static char* FCMOVNE = "FCMOVNE";
static char* FCMOVNBE = "FCMOVNBE";
static char* FCMOVNU = "FCMOVNU";
static char* FCOM = "FCOM";
static char* FCOMP = "FCOMP";
static char* FCOMPP = "FCOMPP";
static char* FCOMI = "FCOMI";
static char* FCOMIP = "FCOMIP";
static char* FDIV = "FDIV";
static char* FIDIV = "FIDIV";
static char* FDIVP = "FDIVP";
static char* FDIVR = "FDIVR";
static char* FDIVRP = "FDIVRP";
static char* FFREE = "FFREE";
static char* FICOM = "FICOM";
static char* FICOMP = "FICOMP";
static char* FIDIVR = "FIDIVR";
static char* FIADD = "FIADD";
static char* FINCSTP = "FINCSTP";
static char* FINIT = "FINIT";
static char* FILD = "FILD";
static char* FIST = "FIST";
static char* FISTP = "FISTP";
static char* FISTTP = "FISTTP";
static char* FLD = "FLD";
static char* FLDCW = "FLDCW";
static char* FLDENV = "FLDENV";
static char* FLD1 = "FLD1";
static char* FLDL2T = "FLDL2T";
static char* FLDL2E = "FLDL2E";
static char* FLDLG2 = "FLDLG2";
static char* FLDLN2 = "FLDLN2";
static char* FLDPI = "FLDPI";
static char* FLDZ = "FLDZ";
static char* FNINIT = "FNINIT";
static char* FNOP = "FNOP";
static char* FIMUL = "FIMUL";
static char* FMUL = "FMUL";
static char* FMULP = "FMULP";
static char* FPATAN = "FPATAN";
static char* FPREM = "FPREM";
static char* FPREM1 = "FPREM1";
static char* FPTAN = "FPTAN";
static char* FRNDINT = "FRNDINT";
static char* FRSTOR = "FRSTOR";
static char* FSAVE = "FSAVE";
static char* FNSAVE = "FNSAVE";
static char* FSCALE = "FSCALE";
static char* FSIN = "FSIN";
static char* FSINCOS = "FSINCOS";
static char* FSQRT = "FSQRT";
static char* FST = "FST";
static char* FSTP = "FSTP";
static char* FSTCW = "FSTCW";
static char* FNSTCW = "FNSTCW";
static char* FSTENV = "FSTENV";
static char* FNSTENV = "FNSTENV";
static char* FSTSW = "FSTSW";
static char* FNSTSW = "FNSTSW";
static char* FSUB = "FSUB";
static char* FSUBP = "FSUBP";
static char* FISUB = "FISUB";
static char* FSUBR = "FSUBR";
static char* FSUBRP = "FSUBRP";
static char* FISUBR = "FISUBR";
static char* FTST = "FTST";
static char* FUCOM = "FUCOM";
static char* FUCOMP = "FUCOMP";
static char* FUCOMPP = "FUCOMPP";
static char* FUCOMI = "FUCOMI";
static char* FUCOMIP = "FUCOMIP";
static char* FCOS = "FCOS";
static char* FDECSTP = "FDECSTP";
static char* FXAM = "FXAM";
static char* FXCH = "FXCH";
static char* FXRSTOR = "FXRSTOR";
static char* FXRSTOR64 = "FXRSTOR64";
static char* FXSAVE = "FXSAVE";
static char* FXSAVE64 = "FXSAVE64";
static char* FXTRACT = "FXTRACT";
static char* FYL2X = "FYL2X";
static char* FYL2XP1 = "FYL2XP1";
static char* HLT = "HLT";
static char* IDIV = "IDIV";
static char* IMUL = "IMUL";
static char* IN = "IN";
static char* INC = "INC";
static char* INS = "INS";
static char* INT = "INT";
static char* INT0 = "INT0";
static char* INT1 = "INT1";
static char* INT3 = "INT3";
static char* INVD = "INVD";
static char* INVLPG = "INVLPG";
static char* IRET = "IRET";
static char* IRETD = "IRETD";
static char* IRETQ = "IRETQ";

//Jcc
static char* JA = "JA";
static char* JAE = "JAE";
static char* JB = "JB";
static char* JBE = "JBE";
static char* JC = "JC";
static char* JCXZ = "JCXZ";
static char* JECXZ = "JCXZ";
static char* JRCXZ = "JCXZ";
static char* JE = "JE";
static char* JG = "JG";
static char* JGE = "JGE";
static char* JL = "JL";
static char* JLE = "JLE";
static char* JNA = "JNA";
static char* JNAE = "JNAE";
static char* JNB = "JNB";
static char* JNBE = "JNBE";
static char* JNC = "JNC";
static char* JNE = "JNE";
static char* JNG = "JNG";
static char* JNGE = "JNGE";
static char* JNL = "JNL";
static char* JNLE = "JNLE";
static char* JNO = "JNO";
static char* JNP = "JNP";
static char* JNS = "JNS";
static char* JNZ = "JNZ";
static char* JO = "JO";
static char* JP = "JP";
static char* JPE = "JPE";
static char* JPO = "JPO";
static char* JS = "JS";
static char* JZ = "JZ";

static char* JMP = "JMP";
static char* LAHF = "LAHF";
static char* LAR = "LAR";
static char* LDS = "LDS";
static char* LES = "LES";
static char* LFS = "LFS";
static char* LGS = "LGS";
static char* LGDT = "LGDT";
static char* LIDT = "LIDT";
static char* LLDT = "LLDT";
static char* LMSW = "LMSW";
static char* LODS = "LODS";
static char* LSL = "LSL";
static char* LSS = "LSS";
static char* LTR = "LTR";
static char* LEA = "LEA";
static char* LEAVE = "LEAVE";

//LOOP
static char* LOOP = "LOOP";
static char* LOOPE = "LOOPE";
static char* LOOPNE = "LOOPNE";


static char* MASKMOVQ = "MASKMOVQ";
static char* MONITOR = "MONITOR";
static char* MOV = "MOV";
static char* MOVAPS = "MOVAPS";
static char* MOVD = "MOVD";
static char* MOVDQA = "MOVDQA";
static char* MOVDQU = "MOVDQU";
static char* MOVNTQ = "MOVNTQ";
static char* MOVQ = "MOVQ";
static char* MOVS = "MOVS";
static char* MOVSD = "MOVSD";
static char* MOVSS = "MOVSS";
static char* MOVSX = "MOVSX";
static char* MOVSXD = "MOVSXD";
static char* MOVUPS = "MOVUPS";
static char* MOVZX = "MOVZX";
static char* MUL = "MUL";
static char* MULSS = "MULSS";
static char* MWAIT = "MWAIT";
static char* NEG = "NEG";
static char* NOP = "NOP";
static char* NOT = "NOT";
static char* OR = "OR";
static char* OUT = "OUT";
static char* OUTS = "OUTS";

static char* PADDD = "PADDD";
static char* PAUSE = "PAUSE";

//POP
static char* POP = "POP";
static char* POPA = "POPA";
static char* POPAD = "POPAD";
static char* POPCS = "POP CS";
static char* POPCNT = "POPCNT";
static char* POPF = "POPF";
static char* POPFD = "POPFD";
static char* POPFQ = "POPFQ";
static char* POPSS = "POP SS";
static char* POPDS = "POP DS";
static char* POPES = "POP ES";
static char* POPFS = "POP FS";
static char* POPGS = "POP GS";

static char* PSHUFW = "PSHUFW";

//PUSH
static char* PUSH = "PUSH";
static char* PUSHA = "PUSHA";
static char* PUSHAD = "PUSHAD";
static char* PUSHCS = "PUSH CS";
static char* PUSHSS = "PUSH SS";
static char* PUSHDS = "PUSH DS";
static char* PUSHES = "PUSH ES";
static char* PUSHFS = "PUSH FS";
static char* PUSHGS = "PUSH GS";
static char* PUSHF = "PUSHF";
static char* PUSHFD = "PUSHFD";
static char* PUSHFQ = "PUSHFQ";

static char* PUNPCKLQDQ = "PUNPCKLQDQ";
static char* PXOR = "PXOR";

static char* RCL = "RCL";
static char* RCR = "RCR";
static char* ROL = "ROL";
static char* ROR = "ROR";
static char* RDMSR = "RDMSR";
static char* RDPMC = "RDPMC";
static char* RDTSC = "RDTSC";
static char* RDTSCP = "RDTSCP";
static char* RSM = "RSM";

static char* RET = "RET";
static char* SAR = "SAR";
static char* SAHF = "SAHF";
static char* SBB = "SBB";
static char* SCAS = "SCAS";
static char* SFENCE = "SFENCE";
static char* SGDT = "SGDT";
static char* SHRD = "SHRD";
static char* SIDT = "SIDT";
static char* SMSW = "SMSW";
static char* SLDT = "SLDT";

//SETcc
static char* SETA = "SETA";
static char* SETAE = "SETAE";
static char* SETB = "SETB";
static char* SETBE = "SETBE";
static char* SETC = "SETC";
static char* SETE = "SETE";
static char* SETG = "SETG";
static char* SETGE = "SETGE";
static char* SETL = "SETL";
static char* SETLE = "SETLE";
static char* SETNA = "SETNA";
static char* SETNAE = "SETNAE";
static char* SETNB = "SETNB";
static char* SETNBE = "SETNBE";
static char* SETNC = "SETNC";
static char* SETNE = "SETNE";
static char* SETNG = "SETNG";
static char* SETNGE = "SETNGE";
static char* SETNL = "SETNL";
static char* SETNLE = "SETNLE";
static char* SETNO = "SETNO";
static char* SETNP = "SETNP";
static char* SETNS = "SETNS";
static char* SETNZ = "SETNZ";
static char* SETO = "SETO";
static char* SETP = "SETP";
static char* SETPE = "SETPE";
static char* SETPO = "SETPO";
static char* SETS = "SETS";
static char* SETZ = "SETZ";

static char* SHL = "SHL";
static char* SHR = "SHR";
static char* SHLD = "SHLD";
static char* STC = "STC";
static char* STD = "STD";
static char* STI = "STI";
static char* STR = "STR";
static char* STOS = "STOS";
static char* SUB = "SUB";
static char* SUBSS = "SUBSS";
static char* SWAPGS = "SWAPGS";
static char* SYSCALL = "SYSCALL";
static char* SYSENTER = "SYSENTER";
static char* SYSEXIT = "SYSEXIT";
static char* SYSRET = "SYSRET";
static char* TEST = "TEST";
static char* UCOMISS = "UCOMISS";
static char* UD0 = "UD0";
static char* UD1 = "UD1";
static char* UD2 = "UD2";
static char* FWAIT = "FWAIT";
static char* WBINVD = "WBINVD";
static char* WRMSR = "WRMSR";
static char* XADD = "XADD";
static char* XCHG = "XCHG";
static char* XGETBV = "XGETBV";
static char* XLAT = "XLAT";
static char* XOR = "XOR";
static char* XORPS = "XORPS";
static char* XSETBV = "XSETBV";

// Unorganised Instructions
static char* EXTRACTPS = "EXTRACTPS";
static char* HADDPD = "HADDPD";
static char* HADDPS = "HADDPS";
static char* HSUBPD = "HSUBPD";
static char* HSUBPS = "HSUBPS";
static char* INSERTPS = "INSERTPS";
static char* LDDQU = "LDDQU";
static char* LDMXCSR = "LDMXCSR";
static char* LFENCE = "LFENCE";
static char* MASKMOVDQU = "MASKMOVDQU";
static char* MAXPD = "MAXPD";
static char* MAXPS = "MAXPS";
static char* MAXSD = "MAXSD";
static char* MAXSS = "MAXSS";
static char* MFENCE = "MFENCE";
static char* MINPD = "MINPD";
static char* MINPS = "MINPS";
static char* MINSD = "MINSD";
static char* MINSS = "MINSS";
static char* MOVAPD = "MOVAPD";
static char* MOVDDUP = "MOVDDUP";
static char* MOVDQ2Q = "MOVDQ2Q";
static char* MOVHLPS = "MOVHLPS";
static char* MOVHPD = "MOVHPD";
static char* MOVHPS = "MOVHPS";
static char* MOVLHPS = "MOVLHPS";
static char* MOVLPD = "MOVLPD";
static char* MOVLPS = "MOVLPS";
static char* MOVMSKPD = "MOVMSKPD";
static char* MOVMSKPS = "MOVMSKPS";
static char* MOVNTDQA = "MOVNTDQA";
static char* MOVNTDQ = "MOVNTDQ";
static char* MOVNTI = "MOVNTI";
static char* MOVNTPD = "MOVNTPD";
static char* MOVNTPS = "MOVNTPS";
static char* MOVQ2DQ = "MOVQ2DQ";
static char* MOVSHDUP = "MOVSHDUP";
static char* MOVSLDUP = "MOVSLDUP";
static char* MOVUPD = "MOVUPD";
static char* MPSADBW = "MPSADBW";
static char* MULPD = "MULPD";
static char* MULPS = "MULPS";
static char* MULSD = "MULSD";
static char* ORPD = "ORPD";
static char* ORPS = "ORPS";
static char* PABSB = "PABSB";
static char* PABSW = "PABSW"; 
static char* PABSD = "PABSD";
static char* PACKSSWB = "PACKSSWB";
static char* PACKSSDW = "PACKSSDW";
static char* PADDB = "PADDB";
static char* PADDW = "PADDW";
static char* PADDQ = "PADDQ";
static char* PADDSB = "PADDSB";
static char* PADDSW = "PADDSW";
static char* PACKUSDW = "PACKUSDW";
static char* PACKUSWB = "PACKUSWB";
static char* PADDUSB = "PADDUSB";
static char* PADDUSW = "PADDUSW";
static char* PALIGNR = "PALIGNR";
static char* PAND = "PAND";
static char* PANDN = "PANDN";
static char* PAVGB = "PAVGB";
static char* PAVGW = "PAVGW";
static char* PBLENDVB = "PBLENDVB";
static char* PBLENDW = "PBLENDW";
static char* PCMPEQQ = "PCMPEQQ";
static char* PCMPEQB = "PCMPEQB";
static char* PCMPEQW = "PCMPEQW";
static char* PCMPEQD = "PCMPEQD";
static char* PCMPESTRI = "PCMPESTRI";
static char* PCMPESTRM = "PCMPESTRM";
static char* PCMPGTB = "PCMPGTB";
static char* PCMPGTW = "PCMPGTW";
static char* PCMPGTD = "PCMPGTD";
static char* PCMPGTQ = "PCMPGTQ";
static char* PCMPISTRI = "PCMPISTRI";
static char* PCMPISTRM = "PCMPISTRM";
static char* PEXTRB = "PEXTRB";
static char* PEXTRD = "PEXTRD";
static char* PEXTRW = "PEXTRW";
static char* PHADDW = "PHADDW";
static char* PHADDD = "PHADDD";
static char* PHADDSW = "PHADDSW";
static char* PHMINPOSUW = "PHMINPOSUW";
static char* PHSUBW = "PHSUBW";
static char* PHSUBD = "PHSUBD";
static char* PHSUBSW = "PHSUBSW";
static char* PINSRB = "PINSRB";
static char* PINSRD = "PINSRD";
static char* PINSRQ = "PINSRQ";
static char* PINSRW = "PINSRW";
static char* PMADDUBSW = "PMADDUBSW";
static char* PMADDWD = "PMADDWD";
static char* PMAXSW = "PMAXSW";
static char* PMAXSB = "PMAXSB";
static char* PMAXSD = "PMAXSD";
static char* PMAXUB = "PMAXUB";
static char* PMAXUW = "PMAXUW";
static char* PMAXUD = "PMAXUD";
static char* PMINSW = "PMINSW";
static char* PMINSB = "PMINSB";
static char* PMINSD = "PMINSD";
static char* PMINUB = "PMINUB";
static char* PMINUW = "PMINUW";
static char* PMINUD = "PMINUD";
static char* PMOVMSKB = "PMOVMSKB";
static char* PMOVSXBW = "PMOVSXBW";
static char* PMOVSXBD = "PMOVSXBD";
static char* PMOVSXBQ = "PMOVSXBQ";
static char* PMOVSXWD = "PMOVSXWD";
static char* PMOVSXWQ = "PMOVSXWQ";
static char* PMOVSXDQ = "PMOVSXDQ";
static char* PMOVZXBW = "PMOVZXBW";
static char* PMOVZXBD = "PMOVZXBD";
static char* PMOVZXBQ = "PMOVZXBQ";
static char* PMOVZXWD = "PMOVZXWD";
static char* PMOVZXWQ = "PMOVZXWQ";
static char* PMOVZXDQ = "PMOVZXDQ";
static char* PMULDQ = "PMULDQ";
static char* PMULHRSW = "PMULHRSW";
static char* PMULHUW = "PMULHUW";
static char* PMULHW = "PMULHW";
static char* PMULLD = "PMULLD";
static char* PMULLW = "PMULLW";
static char* PMULUDQ = "PMULUDQ";
static char* POR = "POR";
static char* PSADBW = "PSADBW";
static char* PSHUFB = "PSHUFB";
static char* PSHUFD = "PSHUFD";
static char* PSHUFHW = "PSHUFHW";
static char* PSHUFLW = "PSHUFLW";
static char* PSIGNB = "PSIGNB";
static char* PSIGNW = "PSIGNW";
static char* PSIGND = "PSIGND";
static char* PSLLDQ = "PSLLDQ";
static char* PSLLW = "PSLLW";
static char* PSLLD = "PSLLD";
static char* PSLLQ = "PSLLQ";
static char* PSRLDQ = "PSRLDQ";
static char* PSRAW = "PSRAW";
static char* PSRAD = "PSRAD";
static char* PSRLW = "PSRLW";
static char* PSRLD = "PSRLD";
static char* PSRLQ = "PSRLQ";
static char* PSUBB = "PSUBB";
static char* PSUBW = "PSUBW";
static char* PSUBD = "PSUBD";
static char* PSUBQ = "PSUBQ";
static char* PSUBSB = "PSUBSB";
static char* PSUBSW = "PSUBSW";
static char* PSUBUSB = "PSUBUSB";
static char* PSUBUSW = "PSUBUSW";
static char* PTEST = "PTEST";
static char* PTWRITE = "PTWRITE";
static char* PUNPCKHBW = "PUNPCKHBW";
static char* PUNPCKHWD = "PUNPCKHWD";
static char* PUNPCKHDQ = "PUNPCKHDQ";
static char* PUNPCKHQDQ = "PUNPCKHQDQ";
static char* PUNPCKLBW = "PUNPCKLBW";
static char* PUNPCKLWD = "PUNPCKLWD";
static char* PUNPCKLDQ = "PUNPCKLDQ";
static char* RCPPS = "RCPPS";
static char* RCPSS = "RCPSS";
static char* ROUNDPD = "ROUNDPD";
static char* ROUNDPS = "ROUNDPS";
static char* ROUNDSD = "ROUNDSD";
static char* ROUNDSS = "ROUNDSS";
static char* RSQRTPS = "RSQRTPS";
static char* RSQRTSS = "RSQRTSS";
static char* SHUFPD = "SHUFPD";
static char* SHUFPS = "SHUFPS";
static char* SQRTPD = "SQRTPD";
static char* SQRTPS = "SQRTPS";
static char* SQRTSD = "SQRTSD";
static char* SQRTSS = "SQRTSS";
static char* STMXCSR = "STMXCSR";
static char* SUBPD = "SUBPD";
static char* SUBPS = "SUBPS";
static char* SUBSD = "SUBSD";
static char* UCOMISD = "UCOMISD";
static char* UNPCKHPD = "UNPCKHPD";
static char* UNPCKHPS = "UNPCKHPS";
static char* UNPCKLPD = "UNPCKLPD";
static char* UNPCKLPS = "UNPCKLPS";
static char* XORPD = "XORPD";

// Unorganised Instructions


struct AllowedEncoding     
{
    bool bits16;            //allowed?
    bool bits32;            //allowed?
    bool disableSIBDISP;
};


struct Disassembler
{
	void** instructionList;
	struct PointerList *expectedPrefixes;
    struct PointerList *toDisassemble; // functions
    struct PointerList *disassembled; // functions
    struct PointerList *functionSymbols; // functions that are only symbols 
    struct PointerList *functionsToAdd; // these are functions that must be checked if they can be added to toDisassemble
    struct RegisterEncodingTable *registerEncodingTable;
    uint64_t funcSymbolCount;
};

struct Function
{
    uint64_t start;
    uint64_t offset;
    struct PointerList *functionLines;
    char* symbol;
};

struct FunctionLine
{
    uint64_t status;
    uint64_t offset;
    char *operationString;
};

struct Instruction
{
	struct CharList *opcodes;
	struct PointerList* inst;
	uint16_t encodingType;
    uint64_t requirements;
};

// Attempt 2 at Encoding Types   
// 	0 = none
// 	1 = /r               -  REG(16/32/64), R/M(16/32/64)    ModRegRm Forward (memory to reg)                        -REG    RM
// 	2 = /r               -  R/M(16/32/64), REG(16/32/64)    ModRegRm Reverse (reg to memory)                        -RM     REG
//	3 = /r               -  REG(16/32/64)    M(r/m in ModReg But only from memory)
//	4 = /r               -  SegReg    R/M                  
//	5 = /r               -  SReg,                REG(16/32/64)/M16                                                  -REG    RM
//	6 = /r               -  REG(16/32/64)/M16,   SReg                                                               -RM     REG   
//	7 = /r ib            -  REG(16/32/64)    R/M(16/32/64), IMM8             -Duplicate of somewhere in 70's
//	8 = /r iw/id         -  REG(16/32/64)    R/M(16/32/64), IMM16/32         -Duplicate of somewhere in 70's
//	9 = /r               -  REG8, R/M8       ModRegRm8 Forward  (memory to reg)                                     -REG    RM
//	10 = /r              -  R/M8, REG8       ModRegRm8 Reverse (reg to memory)                                      -RM     REG
//	11 = /r              -  REG(16/32/64) R/M8                                                                      -REG    RM
//	12 = /r              -  REG(16/32/64) R/M16                                                                     -REG    RM
//	13 = rd              -  REG(16/32/64)                                                                           -OpReg
//	14 = iw ib           -  IMM16    IMM8               
// 	15 = ib              -  AL    IMM8                                                                              -AL    imm8
// 	16 = iw/id           -  AX/EAX/RAX    IMM(16/32)                                                                -AX/EAX/RAX imm16/32
//	17 = iw              -  IMM16	
//	18 = ib              -  IMM8                                                                                    -imm8
// 	19 = /d ib           -  R/M8   IMM8                                                                             -RM     imm8     
// 	20 = /d iw/id        -  R/M(16?/32?/64?)   IMM16/IMM32                                                          -RM     imm16/32
//	21 = /d              -  R/M(16/32/64)                                                                           -RM
//	22 = /d              -  M16:16/32/64
//	23 = id/iw           -  IMM32/16
//	24 = /d              -  R/M8    1                                                                               -RM8    1          
//	25 = /d              -  R/M16/32/64    1                                                                        -RM     1    
//	26 = /d              -  R/M8    CL                                                                              -RM8    CL           
//	27 = /d              -  R/M16/32/64    CL                                                                       -RM     CL
//	28 = rb ib           -  REG8    IMM8
//	29 = rw/rd iw/id/io  -  REG    IMM(w/d/o)                 assumes 32bit initial
//  30 = rw/rd           -  REG(16/32/64)
//	31 = /d ib           -  R/M(16/32/64)    IMM8                                                                   -RM imm8 
//	32 = rw/rd           -  AX/EAX/RAX    REG(16/32/64)          
//	33 = r/m16/32/64     -  only register specified with RM 
//	34 = /r              -  R/M8                                                                                    -RM
//	35 = /d              -  R/M8                                                                                    -RM
//	36 = /d              -  M16:(16/32)                                                                             -RM                                                           
//	37 = cb              -  rel8
//	38 = cw/cd           -  rel16/32
//	39 = cd/cp           -  ptr16:16/32                                                                             -Addr16/32 Segmentvalue16
//	40 = iw/id           -  AX/EAX/RAX    IMM8                                                                      -AX/EAX/RAX imm8
//	41 =                 -  DX, M8        //OUTS instruction 0x6E // m16/32 = BYTE PTR [RSI]/[ESI]/[SI]
//	42 =                 -  DX, M16/32    //OUTS instruction 0x6F // m16/32 = *SIZE* PTR [RSI]/[ESI]/[SI]
//	43 = /d              -  M            // Does Not Reference data size                                            -RM
//	44 = /d              -  M(64/128)                                                                               -RM
//	45 = /d              -  M8                                                                                      -RM
//	46 = none            -  moff8    Al
//	47 = none            -  moff(16/32/64)    AX/EAX/RAX
//	48 = none            -  Al    moff8    
//	49 = none            -  AX/EAX/RAX    moff(16/32/64)
//	50 = 
//	51 = none            -  AL at address ES:(E)DI
//	52 = none            -  AX/EAX/RAX at address ES:(E/R)DI
//	53 = none            -  M8   M8                    
//	54 = none            -  M(16/32/64)    M(16/32/64)    
//*********** SOME SSE ***************************
//  55 = /r              -  xmm1, xmm2/m128                                                                         - REG   RM
//  56 = /r              -  xmm2/m128, xmm1                                                                         - RM    REG
//  57 = /r              -  xmm1, xmm2/m64                                                                          - REG   RM
//  58 = /r              -  xmm1/m64, xmm2                                                                          - RM    REG
//  59 = /r              -  xmm1, r/m(32/64)                                                                        - REG   RM
//  60 = /r              -  xmm1, xmm2/m32                                                                          - REG   RM
//  61 = /r              -  xmm1, xmm2                                                                              - REG   RM
//  62 = /r              -  xmm2/m32, xmm1                                                                          - RM    REG
//  63 = /r              -  REG(16/32/64), R/M8                                                                     - REG   RM
//  64 = /r              -  REG(32/64), R/M16                                                                       - REG   RM
//  65 =
//  66 = /r              -  REG32, xmm1/M64                                                                         - REG   RM   *Always a QWORD from Memory
//***********End Some SSE *************************
//  67 = none            -  AL, DX
//  68 = none            -  AX/EAX/RAX, DX
//  69 = /r ib           -  R/M(16/32/64), REG(16/32/64), IMM8                                                      - RM    REG     IMM8
//  70 = /r ib           -  REG(16/32/64), R/M(16/32/64), IMM8                                                      - REG   RM      IMM8            *Needs to be checked      
//  71 = /r              -  R/M(16/32/64), REG(16/32/64), CL                                                        - RM    REG     CL
//  72 =
//  73 = /r i(w/d)       -  R/M(16/32/64), REG(16/32/64), IMM(16/32)                                                - RM    REG     IMM(16/32)      *Needs to be checked
//  74 = /r i(w/d)       -  REG(16/32/64), R/M(16/32/64), IMM(16/32)                                                - REG   RM      IMM(16/32)      *Needs to be checked
//  75 = none            -  DX, AL
//  76 = none            -  DX, AX/EAX/RAX
//  ***********MMX***********
//  77 = /r              -  XMM, MM/M64                                                                             - REG   RM
//  78 = /r              -  MM1, MM2                                                                                - REG   RM
//  79 = /r              -  M64, MM                                                                                 - RM    REG
//  80 = /r ib           -  MM1, MM2/M64, IMM8                                                                      - REG   RM  IMM8
//  81
//  82 = /r              -  MM, R/M(32/64)                                                                          - REG   RM
//  83 = /r              -  R/M(32/64), MM                                                                          - RM    REG
//  84 = /r              -  MM, MM/M64                                                                              - REG   RM      
//  85 = /r              -  MM/M64, MM                                                                              - RM    REG     
//  86 = /d ib           -  MM1,  IMM8                                                                              - RM    IMM8    
//  87 = /r              -  MM, MM/M32                                                                              - REG   RM      
//  88
//  89
//  90
//  91
//  92
//  93
//  94
//  95
//  96
//  97
//  98
//  99
//  100
//  ***********End of MMX************
//  101 = iw ib          -  IMM16, IMM8                                                                            -IMM16   IMM8
//  102 = none           -  M8, DX
//  103 = none           -  M(16/32/64), DX
//  104 = none           -  DX, M8
//  105 = none           -  DX, M(16/32/64)
//  106 = ib             -  IMM8, AL                                                                               -IMM8    AL
//  107 = ib             -  IMM8, AX/EAX/RAX                                                                       -IMM8    AX/EAX/RAX
//  108 = none           -  DS
//  109 = none           -  ES
//  110 = none           -  SS
//  111 = none           -  FS
//  112 = none           -  GS
//  113 = none           -  CS
//  114 = /r             -  REG(16/32), R/M[r(16/32)/m16]                                                               -REG     RM
//  115 = /r             -  REG(16/32/64), M16:(16,32,64)                                                          -REG     RM
//  116 = /d             -  M(16&32/16&64)                                                                         -RM
//  117 = none           -  AL, BYTE PTR ds:[(e)si]
//  118 = none           -  AX/EAX/RAX, (W/D/Q)WORD PTR ds:[(r)(e)si]
//  119 = none           -  M8                                          //AL, DS:[(R)(E)BX + unsigned AL]
//  120 = none           -  M8                                          //
//  121 = none           -  M(16/32/64)                                 //
//  122 = /d             -  R/M16 OR R(32/64)/M16                       //From Memory Word Ptr only                -RM
//  123
//  124
//  125
//  ***********FPU************
//  126 = /d             - M2BYTE or M16INT                                                                        -RM
//  127 =                                                                                         
//  128 = /d             - M14/28BYTE                                                                              -RM
//  129 = /d             - M32FP or M32INT                                                                         -RM
//  130 = /d             - M64FP or M64INT                                                                         -RM
//  131 = /d             - M80BCD or M80FP                                                                         -RM
//  132 = /d             - M94/108BYTE                                                                             -RM
//  133 = /d             - M512BYTE                                                                                -RM
//  134 = +i             - ST(0), ST(i)                                                                            -OpReg
//  135 = +i             - ST(i), ST(0)                                                                            -OpReg
//  136 = +i             - ST(i)                                                                                   -OpReg
//  137 = none           - AX
//  ***********End of FPU************
//  138 = /r             - CR, r(32/64)                                                                            -REG     RM
//  139 = /r             - r(32/64), CR                                                                            -RM      REG
//  140 = /r             - DR, r(32/64)                                                                            -REG     RM
//  141 = /r             - r(32/64), DR                                                                            -RM      REG
//  142
//  143
//  144
//  145
//  ************SSE*************
//  146 = xmm,        mm                                                  REG     RM                                    
//  147 = xmm1,       mem                                                 REG     RM                  DOUBLE QUADWORD   
//  148 = xmm1,       xmm2/m16                                            REG     RM                                    
//  149 = xmm1,       xmm2/m128,      imm8                                REG     RM      IMM8                          
//  150 = xmm1,       xmm2/m128,      <XMM0>                              REG     RM      XMM0                          
//  151 = xmm1,       xmm2/m64,       imm8                                REG     RM      IMM8                          
//  152 = xmm1,       xmm2/m32,       imm8                                REG     RM      IMM8                          
//  153 = xmm1,       REG32/M8,       imm8                                REG     RM      IMM8                          
//  154 = xmm1,       REG32/M16,      imm8                                REG     RM      IMM8                          
//  155 = xmm1,       R/M(32/64),     imm8                                REG     RM      IMM8                                                
//  156 = xmm1,       R/M(32/64)                                          REG     RM                                    
//  157 = xmm1,       imm8                                                RM      IMM8                                  
//  158 = mm,         xmm/m128                                            REG     RM                                    
//  159 = mm,         xmm/m64                                             REG     RM                                    
//  160 = mm,         REG32/M16,      imm8                                REG     RM      IMM8                          
//  161 = REG,        mm,             imm8                                REG     RM      IMM8                          
//  162 = REG,        xmm,            imm8                                REG     RM      IMM8                          
//  163 = REG,        mm                                                  REG     RM                                    
//  164 = REG,        xmm                                                 REG     RM                                    
//  165 = R/M(16/32/64),    xmm1,     imm8                                RM      REG     IMM8                          
//  166 = REG(32/64), xmm1/m64                                            REG     RM                                    
//  167 = REG(32/64), xmm1/m32                                            REG     RM                                    
//  168 = R/M(32/64), xmm                                                 RM      REG                                   
//  169 = R/M8,       xmm2,           imm8                                RM      REG     IMM8     
//  170 = mm,               imm8                                          RM      IMM8
//  171 = REG(32/64)/M32,   xmm1,     imm8                                RM      REG     IMM8

struct Instruction* GetInstruction(uint16_t magic, struct PEObjectFile *pe, struct CharList *file, struct Function *func, struct FunctionLine *funcLine, struct Disassembler *disassembler);

void GetPrefixes(uint16_t magic, struct CharList *file, struct Function *func, struct FunctionLine *funcLine);

struct Disassembler* CreateDisassembler(uint16_t magic);

void DestroyDisassembler(struct Disassembler *disassembler);

void DisassembleFunction(struct CharList *file, struct PEObjectFile *pe, struct Function *func, struct Disassembler *disassembler,  uint16_t magic);

void Disassemble(struct CharList *file, struct PEObjectFile *pe, uint64_t offset, struct Disassembler *disassembler,  uint16_t magic);

struct Instruction* CreateInstruction();

void DestroyInstruction(struct Instruction *instruction);

struct Function* CreateFunction();

void DestroyFunction(struct Function *function);

void AddOpcodeDetails(uint16_t magic, struct PEObjectFile *pe, struct CharList *file, struct Function *func, struct FunctionLine *line, struct Instruction *currentInstruction, struct Disassembler* disassembler);

struct FunctionLine* CreateFunctionLine();

void DestroyFunctionLine(struct FunctionLine *fL);

void AddFunctionsToDisassemble(struct CharList *file, struct Disassembler *disassembler);

void AddCurrentFunctionToDisassembledOrSymbols(struct Disassembler *disassembler);

void RemoveSubFunctions(struct Disassembler *disassembler);

struct CharList* GetEvexOrVexBytes(struct PointerList* prefixes);






//Registers Definitions

static char* al = "al";
static char* cl = "cl";
static char* dl = "dl";
static char* bl = "bl";
static char* ah = "ah";
static char* ch = "ch";
static char* dh = "dh";
static char* bh = "bh";

static char* bxsim =         "[bx+si]";
static char* bxdim =         "[bx+di]";
static char* bpsim =         "[bp+si]";
static char* bpdim =         "[bp+di]";
static char* sim =           "[si]";
static char* dim =           "[di]";
static char* bpm =           "[bp]";
static char* bxm = 		     "[bx]";

static char* bxsim8 = 	     "[bx+si+disp8]";
static char* bxdim8 = 	     "[bx+di+disp8]";
static char* bpsim8 = 	     "[bp+si+disp8]";
static char* bpdim8 = 	     "[bp+di+disp8]";
static char* sim8 = 		 "[si+disp8]";
static char* dim8 = 		 "[di+disp8]";
static char* bpm8 =          "[bp+disp8]";
static char* bxm8 = 		 "[bx+disp8]";

static char* bxsim16 = 	     "[bx+si+disp16]";
static char* bxdim16 = 	     "[bx+di+disp16]";
static char* bpsim16 = 	     "[bp+si+disp16]";
static char* bpdim16 = 	     "[bp+di+disp16]";
static char* sim16 = 		 "[si+disp16]";
static char* dim16 = 		 "[di+disp16]";
static char* bpm16 =         "[bp+disp16]";
static char* bxm16 = 		 "[bx+disp16]";

static char* disp8m = "[disp8]";
static char* disp16m = 	"[disp16]";
static char* disp32m = "[disp32]";

static char* disp8 = "disp8";
static char* disp16 = "disp16";
static char* disp32 = "disp32";

static char* bpl = "bpl";
static char* spl = "spl";
static char* dil = "dil";
static char* sil = "sil";

static char* ax = "ax";
static char* cx = "cx";
static char* dx = "dx";
static char* bx = "bx";
static char* sp = "sp";
static char* bp = "bp";
static char* si = "si";
static char* di = "di";

static char* eax = "eax";
static char* ecx = "ecx";
static char* edx = "edx";
static char* ebx = "ebx";
static char* esp = "esp";
static char* ebp = "ebp";
static char* esi = "esi";
static char* edi = "edi";

//SIB base register                             // This is wrong displacement is given by mod and when  mod 0 and base is 5 then disp32

// static char* ebpB8 = "ebp+disp8";
// static char* ebpB32 = "ebp+disp32";
// 
// static char* rbpB8 = "rbp+disp8";
// static char* rbpB32 = "rbp+disp32";
// 
// static char* r13dB8 = "r13d+disp8";
// static char* r13dB32 = "r13d+disp32";
// 
// static char* r13B8 = "r13+disp8";
// static char* r13B32 = "r13+disp32";

static char* eaxm = "[eax]";
static char* ecxm = "[ecx]";
static char* edxm = "[edx]";
static char* ebxm = "[ebx]";
static char* sibm = "[SIB]";
static char* ebpm = "[ebp]";
static char* esim = "[esi]";
static char* edim = "[edi]";

static char* eaxm8 = "[eax+disp8]";
static char* ecxm8 = "[ecx+disp8]";
static char* edxm8 = "[edx+disp8]";
static char* ebxm8 = "[ebx+disp8]";
static char* sibm8 = "[SIB+disp8]";
static char* ebpm8 = "[ebp+disp8]";
static char* esim8 = "[esi+disp8]";
static char* edim8 = "[edi+disp8]";

static char* eaxm32 = "[eax+disp32]";
static char* ecxm32 = "[ecx+disp32]";
static char* edxm32 = "[edx+disp32]";
static char* ebxm32 = "[ebx+disp32]";
static char* sibm32 = "[SIB+disp32]";
static char* ebpm32 = "[ebp+disp32]";
static char* esim32 = "[esi+disp32]";
static char* edim32 = "[edi+disp32]";

static char* espm = "[esp]";

static char* rax = "rax";
static char* rcx = "rcx";
static char* rdx = "rdx";
static char* rbx = "rbx";
static char* rsp = "rsp";
static char* rbp = "rbp";
static char* rsi = "rsi";
static char* rdi = "rdi";

static char* raxm = "[rax]";
static char* rcxm = "[rcx]";
static char* rdxm = "[rdx]";
static char* rbxm = "[rbx]";
static char* rsibm = "[SIB]";
static char* rbpm = "[rbp]";
static char* rsim = "[rsi]";
static char* rdim = "[rdi]";

static char* raxm8 = "[rax+disp8]";
static char* rcxm8 = "[rcx+disp8]";
static char* rdxm8 = "[rdx+disp8]";
static char* rbxm8 = "[rbx+disp8]";
static char* rsibm8 = "[SIB+disp8]";
static char* rbpm8 = "[rbp+disp8]";
static char* rsim8 = "[rsi+disp8]";
static char* rdim8 = "[rdi+disp8]";

static char* raxm32 = "[rax+disp32]";
static char* rcxm32 = "[rcx+disp32]";
static char* rdxm32 = "[rdx+disp32]";
static char* rbxm32 = "[rbx+disp32]";
static char* rsibm32 = "[SIB+disp32]";
static char* rbpm32 = "[rbp+disp32]";
static char* rsim32 = "[rsi+disp32]";
static char* rdim32 = "[rdi+disp32]";

static char* rspm = "[rsp]";

static char* r8b = "r8b";
static char* r9b = "r9b";
static char* r10b = "r10b";
static char* r11b = "r11b";
static char* r12b = "r12b";
static char* r13b = "r13b";
static char* r14b = "r14b";
static char* r15b = "r15b";

static char* r8w = "r8w";
static char* r9w = "r9w";
static char* r10w = "r10w";
static char* r11w = "r11w";
static char* r12w = "r12w";
static char* r13w = "r13w";
static char* r14w = "r14w";
static char* r15w = "r15w";

static char* r8wm = "[r8w]";
static char* r9wm = "[r9w]";
static char* r10wm = "[r10w]";
static char* r11wm = "[r11w]";
static char* rsibwm = "[SIB]";
static char* r13wm = "[r13w]";
static char* r14wm = "[r14w]";
static char* r15wm = "[r15w]";

static char* r8wm8 = "[r8w+disp8]";
static char* r9wm8 = "[r9w+disp8]";
static char* r10wm8 = "[r10w+disp8]";
static char* r11wm8 = "[r11w+disp8]";
static char* rsibwm8 = "[SIB+disp8]";
static char* r13wm8 = "[r13w+disp8]";
static char* r14wm8 = "[r14w+disp8]";
static char* r15wm8 = "[r15w+disp8]";

static char* r8wm32 = "[r8w+disp32]";
static char* r9wm32 = "[r9w+disp32]";
static char* r10wm32 = "[r10w+disp32]";
static char* r11wm32 = "[r11w+disp32]";
static char* rsibwm32 = "[SIB+disp32]";
static char* r13wm32 = "[r13w+disp32]";
static char* r14wm32 = "[r14w+disp32]";
static char* r15wm32 = "[r15w+disp32]";


static char* r12wm = "[r12w]";

static char* r8d = "r8d";
static char* r9d = "r9d";
static char* r10d = "r10d";
static char* r11d = "r11d";
static char* r12d = "r12d";
static char* r13d = "r13d";
static char* r14d = "r14d";
static char* r15d = "r15d";

static char* r8dm = "[r8d]";
static char* r9dm = "[r9d]";
static char* r10dm = "[r10d]";
static char* r11dm = "[r11d]";
static char* rsibdm = "[SIB]";
static char* r13dm = "[r13d]";
static char* r14dm = "[r14d]";
static char* r15dm = "[r15d]";

static char* r8dm8 = "[r8d+disp8]";
static char* r9dm8 = "[r9d+disp8]";
static char* r10dm8 = "[r10d+disp8]";
static char* r11dm8 = "[r11d+disp8]";
static char* rsibdm8 = "[SIB+disp8]";
static char* r13dm8 = "[r13d+disp8]";
static char* r14dm8 = "[r14d+disp8]";
static char* r15dm8 = "[r15d+disp8]";

static char* r8dm32 = "[r8d+disp32]";
static char* r9dm32 = "[r9d+disp32]";
static char* r10dm32 = "[r10d+disp32]";
static char* r11dm32 = "[r11d+disp32]";
static char* rsibdm32 = "[SIB+disp32]";
static char* r13dm32 = "[r13d+disp32]";
static char* r14dm32 = "[r14d+disp32]";
static char* r15dm32 = "[r15d+disp32]";

static char* r12dm = "[r12d]";

static char* r8 = "r8";
static char* r9 = "r9";
static char* r10 = "r10";
static char* r11 = "r11";
static char* r12 = "r12";
static char* r13 = "r13";
static char* r14 = "r14";
static char* r15 = "r15";

static char* r8m = "[r8]";
static char* r9m = "[r9]";
static char* r10m = "[r10]";
static char* r11m = "[r11]";
//static char* rsibm = "[SIB]"; already exists
static char* r13m = "[r13]";
static char* r14m = "[r14]";
static char* r15m = "[r15]";

static char* r8m8 = "[r8+disp8]";
static char* r9m8 = "[r9+disp8]";
static char* r10m8 = "[r10+disp8]";
static char* r11m8 = "[r11+disp8]";
//static char* rsibm8 = "[SIB+disp8]";
static char* r13m8 = "[r13+disp8]";
static char* r14m8 = "[r14+disp8]";
static char* r15m8 = "[r15+disp8]";

static char* r8m32 = "[r8+disp32]";
static char* r9m32 = "[r9+disp32]";
static char* r10m32 = "[r10+disp32]";
static char* r11m32 = "[r11+disp32]";
//static char* rsibm32 = "[SIB+disp32]";
static char* r13m32 = "[r13+disp32]";
static char* r14m32 = "[r14+disp32]";
static char* r15m32 = "[r15+disp32]";

static char* r12m = "[r12]";


//////////////////////////////32bit SI
//index 2
static char* eaxI2 = "eax*2";
static char* ecxI2 = "ecx*2";
static char* edxI2 = "edx*2";
static char* ebxI2 = "ebx*2";

static char* ebpI2 = "ebp*2";
static char* esiI2 = "esi*2";
static char* ediI2 = "edi*2";

//index 3
static char* eaxI4 = "eax*4";
static char* ecxI4 = "ecx*4";
static char* edxI4 = "edx*4";
static char* ebxI4 = "ebx*4";

static char* ebpI4 = "ebp*4";
static char* esiI4 = "esi*4";
static char* ediI4 = "edi*4";

//index 4
static char* eaxI8 = "eax*8";
static char* ecxI8 = "ecx*8";
static char* edxI8 = "edx*8";
static char* ebxI8 = "ebx*8";

static char* ebpI8 = "ebp*8";
static char* esiI8 = "esi*8";
static char* ediI8 = "edi*8";

//////////////////////////////64bit SI
//index 2
static char* raxI2 = "rax*2";
static char* rcxI2 = "rcx*2";
static char* rdxI2 = "rdx*2";
static char* rbxI2 = "rbx*2";

static char* rbpI2 = "rbp*2";
static char* rsiI2 = "rsi*2";
static char* rdiI2 = "rdi*2";

//index 3
static char* raxI4 = "rax*4";
static char* rcxI4 = "rcx*4";
static char* rdxI4 = "rdx*4";
static char* rbxI4 = "rbx*4";

static char* rbpI4 = "rbp*4";
static char* rsiI4 = "rsi*4";
static char* rdiI4 = "rdi*4";

//index 4
static char* raxI8 = "rax*8";
static char* rcxI8 = "rcx*8";
static char* rdxI8 = "rdx*8";
static char* rbxI8 = "rbx*8";

static char* rbpI8 = "rbp*8";
static char* rsiI8 = "rsi*8";
static char* rdiI8 = "rdi*8";
//////////////////////////////

//////////////////////////////32bit SI Extended
//index 1
static char* r8dI2 = "r8d*2";
static char* r9dI2 = "r9d*2";
static char* r10dI2 = "r10d*2";
static char* r11dI2 = "r11d*2";
static char* r12dI2 = "r12d*2";
static char* r13dI2 = "r13d*2";
static char* r14dI2 = "r14d*2";
static char* r15dI2 = "r15d*2";

//index 2
static char* r8dI4 = "r8d*4";
static char* r9dI4 = "r9d*4";
static char* r10dI4 = "r10d*4";
static char* r11dI4 = "r11d*4";
static char* r12dI4 = "r12d*4";
static char* r13dI4 = "r13d*4";
static char* r14dI4 = "r14d*4";
static char* r15dI4 = "r15d*4";

//index 3
static char* r8dI8 = "r8d*8";
static char* r9dI8 = "r9d*8";
static char* r10dI8 = "r10d*8";
static char* r11dI8 = "r11d*8";
static char* r12dI8 = "r12d*8";
static char* r13dI8 = "r13d*8";
static char* r14dI8 = "r14d*8";
static char* r15dI8 = "r15d*8";

//////////////////////////////64bit SI Extended
//index 1
static char* r8I2 = "r8*2";
static char* r9I2 = "r9*2";
static char* r10I2 = "r10*2";
static char* r11I2 = "r11*2";
static char* r12I2 = "r12*2";
static char* r13I2 = "r13*2";
static char* r14I2 = "r14*2";
static char* r15I2 = "r15*2";

//index 2
static char* r8I4 = "r8*4";
static char* r9I4 = "r9*4";
static char* r10I4 = "r10*4";
static char* r11I4 = "r11*4";
static char* r12I4 = "r12*4";
static char* r13I4 = "r13*4";
static char* r14I4 = "r14*4";
static char* r15I4 = "r15*4";

//index 3
static char* r8I8 = "r8*8";
static char* r9I8 = "r9*8";
static char* r10I8 = "r10*8";
static char* r11I8 = "r11*8";
static char* r12I8 = "r12*8";
static char* r13I8 = "r13*8";
static char* r14I8 = "r14*8";
static char* r15I8 = "r15*8";
//////////////////////////////

//vector registers
/////////////////////////////
static char* xmm0 = "xmm0";
static char* xmm1 = "xmm1";
static char* xmm2 = "xmm2";
static char* xmm3 = "xmm3";
static char* xmm4 = "xmm4";
static char* xmm5 = "xmm5";
static char* xmm6 = "xmm6";
static char* xmm7 = "xmm7";
static char* xmm8 = "xmm8";
static char* xmm9 = "xmm9";
static char* xmm10 = "xmm10";
static char* xmm11 = "xmm11";
static char* xmm12 = "xmm12";
static char* xmm13 = "xmm13";
static char* xmm14 = "xmm14";
static char* xmm15 = "xmm15";
static char* xmm16 = "xmm16";
static char* xmm17 = "xmm17";
static char* xmm18 = "xmm18";
static char* xmm19 = "xmm19";
static char* xmm20 = "xmm20";
static char* xmm21 = "xmm21";
static char* xmm22 = "xmm22";
static char* xmm23 = "xmm23";
static char* xmm24 = "xmm24";
static char* xmm25 = "xmm25";
static char* xmm26 = "xmm26";
static char* xmm27 = "xmm27";
static char* xmm28 = "xmm28";
static char* xmm29 = "xmm29";
static char* xmm30 = "xmm30";
static char* xmm31 = "xmm31";

static char* ymm0 = "ymm0";
static char* ymm1 = "ymm1";
static char* ymm2 = "ymm2";
static char* ymm3 = "ymm3";
static char* ymm4 = "ymm4";
static char* ymm5 = "ymm5";
static char* ymm6 = "ymm6";
static char* ymm7 = "ymm7";
static char* ymm8 = "ymm8";
static char* ymm9 = "ymm9";
static char* ymm10 = "ymm10";
static char* ymm11 = "ymm11";
static char* ymm12 = "ymm12";
static char* ymm13 = "ymm13";
static char* ymm14 = "ymm14";
static char* ymm15 = "ymm15";
static char* ymm16 = "ymm16";
static char* ymm17 = "ymm17";
static char* ymm18 = "ymm18";
static char* ymm19 = "ymm19";
static char* ymm20 = "ymm20";
static char* ymm21 = "ymm21";
static char* ymm22 = "ymm22";
static char* ymm23 = "ymm23";
static char* ymm24 = "ymm24";
static char* ymm25 = "ymm25";
static char* ymm26 = "ymm26";
static char* ymm27 = "ymm27";
static char* ymm28 = "ymm28";
static char* ymm29 = "ymm29";
static char* ymm30 = "ymm30";
static char* ymm31 = "ymm31";

static char* zmm0 = "zmm0";
static char* zmm1 = "zmm1";
static char* zmm2 = "zmm2";
static char* zmm3 = "zmm3";
static char* zmm4 = "zmm4";
static char* zmm5 = "zmm5";
static char* zmm6 = "zmm6";
static char* zmm7 = "zmm7";
static char* zmm8 = "zmm8";
static char* zmm9 = "zmm9";
static char* zmm10 = "zmm10";
static char* zmm11 = "zmm11";
static char* zmm12 = "zmm12";
static char* zmm13 = "zmm13";
static char* zmm14 = "zmm14";
static char* zmm15 = "zmm15";
static char* zmm16 = "zmm16";
static char* zmm17 = "zmm17";
static char* zmm18 = "zmm18";
static char* zmm19 = "zmm19";
static char* zmm20 = "zmm20";
static char* zmm21 = "zmm21";
static char* zmm22 = "zmm22";
static char* zmm23 = "zmm23";
static char* zmm24 = "zmm24";
static char* zmm25 = "zmm25";
static char* zmm26 = "zmm26";
static char* zmm27 = "zmm27";
static char* zmm28 = "zmm28";
static char* zmm29 = "zmm29";
static char* zmm30 = "zmm30";
static char* zmm31 = "zmm31";
/////////////////////////////

//fpu registers
/////////////////////////////
static char* fpu0 = "ST(0)";
static char* fpu1 = "ST(1)";
static char* fpu2 = "ST(2)";
static char* fpu3 = "ST(3)";
static char* fpu4 = "ST(4)";
static char* fpu5 = "ST(5)";
static char* fpu6 = "ST(6)";
static char* fpu7 = "ST(7)";
/////////////////////////////

//mmx registers
/////////////////////////////
static char* mmx1 = "mm1";
static char* mmx2 = "mm2";
static char* mmx3 = "mm3";
static char* mmx4 = "mm4";
static char* mmx5 = "mm5";
static char* mmx6 = "mm6";
static char* mmx7 = "mm7";
static char* mmx8 = "mm8";
/////////////////////////////

//evex opmask AAA
/////////////////////////////
static char* k0 = "{k0}";
static char* k1 = "{k1}";
static char* k2 = "{k2}";
static char* k3 = "{k3}";
static char* k4 = "{k4}";
static char* k5 = "{k5}";
static char* k6 = "{k6}";
static char* k7 = "{k7}";
/////////////////////////////

//sreg registers
/////////////////////////////
static char* sreg0 = "es";
static char* sreg1 = "cs";
static char* sreg2 = "ss";
static char* sreg3 = "ds";
static char* sreg4 = "fs";
static char* sreg5 = "gs";
/////////////////////////////

//cr registers
/////////////////////////////
static char* cr0 = "cr0";
static char* cr1 = "cr1";
static char* cr2 = "cr2";
static char* cr3 = "cr3";
static char* cr4 = "cr4";
static char* cr5 = "cr5";
static char* cr6 = "cr6";
static char* cr7 = "cr7";
static char* cr8 = "cr8";
/////////////////////////////

//dr registers
/////////////////////////////
static char* dr0 = "dr0";
static char* dr1 = "dr1";
static char* dr2 = "dr2";
static char* dr3 = "dr3";
static char* dr4 = "dr4";
static char* dr5 = "dr5";
static char* dr6 = "dr6";
static char* dr7 = "dr7";
/////////////////////////////

struct RegisterEncodingTable
{
    struct PointerList *memList;
    struct PointerList *regList;
    struct PointerList *siList;
    struct PointerList *bList;
    struct PointerList *vecList;
    struct PointerList *fpuList;
    struct PointerList *mmxList;
    struct PointerList *opmList;
    struct PointerList *sregList;
    struct PointerList *crList;
    struct PointerList *drList;
};

struct FinalRegisterResult
{
	char *result;
	uint16_t width;
	uint64_t finaloffset;
    char *registerWidth;
};

struct SIBIndexes
{
    char *resultSI;
    char *resultB;
};

struct SIBSummary
{
    uint8_t scale;
    uint8_t index;
    uint8_t base;
};

struct FinalRegisterResult GetRegisterEncoding(uint16_t magic, struct CharList *file, struct Function *func, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t OutputType, uint8_t registerIndicator, uint8_t registerType);

struct RegisterEncodingTable* CreateRegisterEncodingTable();

void DestroyRegisterEncodingTable(struct RegisterEncodingTable *ret);

struct FinalRegisterResult GetRegisterString(uint16_t magic, uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetMemoryRegisterString(uint16_t magic, struct CharList *file, struct Function *func, uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetFPUStackRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetMMXRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetVectorRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetOpmaskRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetSegmentRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetControlRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct FinalRegisterResult GetDebugRegisterString(uint8_t registerIndicator, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t registerType);

struct SIBIndexes GetSIB(uint8_t mod, struct SIBSummary sib, uint16_t magic, struct CharList *file, struct Function *func, struct RegisterEncodingTable *regEncTable, struct Instruction *instruction, struct FunctionLine *funcLine, uint8_t OutputType);

struct SIBSummary GetSIBSummary(struct CharList *file, uint64_t offset);


