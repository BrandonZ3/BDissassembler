
encodingTableRows = []
encodings = 
`
0|none
1|/r               -  REG(16/32/64), R/M(16/32/64)    ModRegRm Forward (memory to reg)|-REG    RM
2|/r               -  R/M(16/32/64), REG(16/32/64)    ModRegRm Reverse (reg to memory)|-RM     REG
3|/r               -  REG(16/32/64)    M(r/m in ModReg But only from memory)
4|/r               -  SegReg    R/M                  
5|/r               -  SReg,                REG(16/32/64)/M16|-REG    RM
6|/r               -  REG(16/32/64)/M16,   SReg|-RM     REG   
7|/r ib            -  REG(16/32/64)    R/M(16/32/64), IMM8             -Duplicate of somewhere in 70's
8|/r iw/id         -  REG(16/32/64)    R/M(16/32/64), IMM16/32         -Duplicate of somewhere in 70's
9|/r               -  REG8, R/M8       ModRegRm8 Forward  (memory to reg)|-REG    RM
10|/r              -  R/M8, REG8       ModRegRm8 Reverse (reg to memory)|-RM     REG
11|/r              -  REG(16/32/64) R/M8|-REG    RM
12|/r              -  REG(16/32/64) R/M16|-REG    RM
13|rd              -  REG(16/32/64)|-OpReg
14|iw ib           -  IMM16    IMM8               
15|ib              -  AL    IMM8|-AL    imm8
16|iw/id           -  AX/EAX/RAX    IMM(16/32)|-AX/EAX/RAX imm16/32
17|iw              -  IMM16	
18|ib              -  IMM8|-imm8
19|/d ib           -  R/M8   IMM8|-RM     imm8     
20|/d iw/id        -  R/M(16?/32?/64?)   IMM16/IMM32|-RM     imm16/32
21|/d              -  R/M(16/32/64)|-RM
22|/d              -  M16:16/32/64
23|id/iw           -  IMM32/16
24|/d              -  R/M8    1|-RM8    1          
25|/d              -  R/M16/32/64    1|-RM     1    
26|/d              -  R/M8    CL|-RM8    CL           
27|/d              -  R/M16/32/64    CL|-RM     CL
28|rb ib           -  REG8    IMM8
29|rw/rd iw/id/io  -  REG    IMM(w/d/o)                 assumes 32bit initial
30|rw/rd           -  REG(16/32/64)
31|/d ib           -  R/M(16/32/64)    IMM8|-RM imm8 
32|rw/rd           -  AX/EAX/RAX    REG(16/32/64)          
33|r/m16/32/64     -  only register specified with RM 
34|/r              -  R/M8|-RM
35|/d              -  R/M8|-RM
36|/d              -  M16:(16/32)|-RM                                                           
37|cb              -  rel8
38|cw/cd           -  rel16/32
39|cd/cp           -  ptr16:16/32|-Addr16/32 Segmentvalue16
40|iw/id           -  AX/EAX/RAX    IMM8|-AX/EAX/RAX imm8
41|                -  DX, M8        //OUTS instruction 0x6E // m16/32|BYTE PTR [RSI]/[ESI]/[SI]
42|                -  DX, M16/32    //OUTS instruction 0x6F // m16/32|*SIZE* PTR [RSI]/[ESI]/[SI]
43|/d              -  M            // Does Not Reference data size|-RM
44|/d              -  M(64/128)|-RM
45|/d              -  M8|-RM
46|none            -  moff8    Al
47|none            -  moff(16/32/64)    AX/EAX/RAX
48|none            -  Al    moff8    
49|none            -  AX/EAX/RAX    moff(16/32/64)
50|
51|none            -  AL at address ES:(E)DI
52|none            -  AX/EAX/RAX at address ES:(E/R)DI
53|none            -  M8   M8                    
54|none            -  M(16/32/64)    M(16/32/64)        
***********|SOME SSE|************
55|/r              -  xmm1, xmm2/m128|- REG   RM
56|/r              -  xmm2/m128, xmm1|- RM    REG
57|/r              -  xmm1, xmm2/m64|- REG   RM
58|/r              -  xmm1/m64, xmm2|- RM    REG
59|/r              -  xmm1, r/m(32/64)|- REG   RM
60|/r              -  xmm1, xmm2/m32|- REG   RM
61|/r              -  xmm1, xmm2|- REG   RM
62|/r              -  xmm2/m32, xmm1|- RM    REG
63|/r              -  REG(16/32/64), R/M8|- REG   RM
64|/r              -  REG(32/64), R/M16|- REG   RM
65|
66|/r              -  REG32, xmm1/M64|- REG   RM   *Always a QWORD from Memory
**********|End Some SSE|**********
67|none            -  AL, DX
68|none            -  AX/EAX/RAX, DX
69|/r ib           -  R/M(16/32/64), REG(16/32/64), IMM8|- RM    REG     IMM8
70|/r ib           -  REG(16/32/64), R/M(16/32/64), IMM8|- REG   RM      IMM8            *Needs to be checked      
71|/r              -  R/M(16/32/64), REG(16/32/64), CL|- RM    REG     CL
72 =
73|/r i(w/d)       -  R/M(16/32/64), REG(16/32/64), IMM(16/32)|- RM    REG     IMM(16/32)      *Needs to be checked
74|/r i(w/d)       -  REG(16/32/64), R/M(16/32/64), IMM(16/32)|- REG   RM      IMM(16/32)      *Needs to be checked
75|none            -  DX, AL
76|none            -  DX, AX/EAX/RAX
***********|MMX|***********
77|/r              -  XMM, MM/M64|- REG   RM
78|/r              -  MM1, MM2|- REG   RM
79|/r              -  M64, MM|- RM    REG
80|/r ib           -  MM1, MM2/M64, IMM8|- REG   RM  IMM8
81
82|/r              -  MM, R/M(32/64)|- REG   RM
83|/r              -  R/M(32/64), MM|- RM    REG
84|/r              -  MM, MM/M64|- REG   RM      
85|/r              -  MM/M64, MM|- RM    REG     
86|/d ib           -  MM1,  IMM8|- RM    IMM8    
87|/r              -  MM, MM/M32|- REG   RM 
88
89
90
91
92
93
94
95
96
97
98
99
100
***********|End of MMX|************
101|iw ib          -  IMM16, IMM8|-IMM16   IMM8
102|none           -  M8, DX
103|none           -  M(16/32/64), DX
104|none           -  DX, M8
105|none           -  DX, M(16/32/64)
106|ib             -  IMM8, AL|-IMM8    AL
107|ib             -  IMM8, AX/EAX/RAX|-IMM8    AX/EAX/RAX
108|none           -  DS
109|none           -  ES
110|none           -  SS
111|none           -  FS
112|none           -  GS
113|none           -  CS
114|/r             -  REG(16/32), R/M[r(16/32)/m16]|-REG     RM
115|/r             -  REG(16/32/64), M16:(16,32,64)|-REG     RM
116|/d             -  M(16&32/16&64)|-RM
117|none           -  AL, BYTE PTR ds:[(e)si]
118|none           -  AX/EAX/RAX, (W/D/Q)WORD PTR ds:[(r)(e)si]
119|none           -  M8                                          //AL, DS:[(R)(E)BX + unsigned AL]
120|none           -  M8                                          //
121|none           -  M(16/32/64)                                 //
122|/d             -  R/M16 OR R(32/64)/M16                       //From Memory Word Ptr only|-RM
123
124
125
***********|FPU|************
126|/d             - M2BYTE or M16INT|-RM
127|                                                                                        
128|/d             - M14/28BYTE|-RM
129|/d             - M32FP or M32INT|-RM
130|/d             - M64FP or M64INT|-RM
131|/d             - M80BCD or M80FP|-RM
132|/d             - M94/108BYTE|-RM
133|/d             - M512BYTE|-RM
134|+i             - ST(0), ST(i)|-OpReg
135|+i             - ST(i), ST(0)|-OpReg
136|+i             - ST(i)|-OpReg
137|none           - AX
***********|End of FPU|************
138|/r             - CR, r(32/64)|-REG     RM
139|/r             - r(32/64), CR|-RM      REG
140|/r             - DR, r(32/64)|-REG     RM
141|/r             - r(32/64), DR|-RM      REG
142
143
144
145
************SSE*************
146|xmm,        mm|REG     RM                                    
147|xmm1,       mem|REG     RM                  DOUBLE QUADWORD   
148|xmm1,       xmm2/m16|REG     RM                                    
149|xmm1,       xmm2/m128,      imm8|REG     RM      IMM8                          
150|xmm1,       xmm2/m128,      <XMM0>|REG     RM      XMM0                          
151|xmm1,       xmm2/m64,       imm8|REG     RM      IMM8                          
152|xmm1,       xmm2/m32,       imm8|REG     RM      IMM8                          
153|xmm1,       REG32/M8,       imm8|REG     RM      IMM8                          
154|xmm1,       REG32/M16,      imm8|REG     RM      IMM8                          
155|xmm1,       R/M(32/64),     imm8|REG     RM      IMM8                                                
156|xmm1,       R/M(32/64)|REG     RM                                    
157|xmm1,       imm8|RM      IMM8     
158|mm,         xmm/m128|REG     RM                                    
159|mm,         xmm/m64|REG     RM                                    
160|mm,         REG32/M16,      imm8|REG     RM      IMM8      
161|REG,        mm,             imm8|REG     RM      IMM8                          
162|REG,        xmm,            imm8|REG     RM      IMM8                          
163|REG,        mm|REG     RM                                    
164|REG,        xmm|REG     RM                                    
165|R/M(16/32/64),    xmm1,     imm8|RM      REG     IMM8                          
166|REG(32/64), xmm1/m64|REG     RM                                    
167|REG(32/64), xmm1/m32|REG     RM                                    
168|R/M(32/64), xmm|RM      REG                                   
169|R/M8,       xmm2,           imm8|RM      REG     IMM8
170|mm,         imm8|RM      IMM8
171|REG(32/64)/M32,   xmm1,     imm8|RM      REG     IMM8
`

movefunctions = []

function ShowEncodingTable()
{
    var encTable = document.getElementById("EncodingTable")
    encTable.style.display = 'block';
    encTable.parentElement.style.overflow = 'hidden'
    
    this.encodingTableRows = []
    var rowTemp = document.getElementById("TableRowTemplate")
    
    var encodingsSplit = this.encodings.split("\n")
    
    var rowContainer = rowTemp.parentElement
    
    for(var item of encodingsSplit)
    {
        
        var orCount = 0
        
        for(var char of item)
        {
            if(char == '|')
                orCount += 1;
        }
        
        if(orCount > 0)
        {
        
            var newRowTemp = rowTemp.cloneNode(true)
            newRowTemp.style.display = 'flex'
            
            this.encodingTableRows.push(newRowTemp)
            rowContainer.appendChild(newRowTemp)
            
            newRowTemp.addEventListener('click', SelectEncodingRow)
            
            if(orCount == 1)
            {
                var parts = item.split("|")
                
                newRowTemp.children[0].textContent = parts[0]
                newRowTemp.children[1].textContent = parts[1]
            }
            else if(orCount == 2)
            {
                var parts = item.split("|")
                
                newRowTemp.children[0].textContent = parts[0]
                newRowTemp.children[1].textContent = parts[1]
                newRowTemp.children[2].textContent = parts[2]
            } 
        }
    }
    
    
}

function HideEncodingTable()
{
    var encTable = document.getElementById("EncodingTable")
    encTable.style.display = 'none';
    encTable.parentElement.style.overflow = 'auto'

    for(var rowItem of this.encodingTableRows)
    {
        rowItem.removeEventListener('click', SelectEncodingRow)
        rowItem.remove()
    }
    this.encodingTableRows = []
}

function SelectEncodingRow(input)
{
    var encoding = document.getElementById("Encoding")
    
    encoding.value = input.currentTarget.children[0].textContent.trim()
    HideEncodingTable()
}

function Init()
{
//     document.addEventListener("mousemove", this.MouseMove);
}

// function MouseMove(input)
// {
//     
// }

function ClearToolTip()
{
    if(document["TestContent"])
        document["TestContent"].remove()
}

function PrefixToolTip(event, index)
{
    
    var initdiv = document.createElement("div")
    var p = document.createElement("p")
    
    switch(index)
    {
        case(0):
        {
            p.textContent = "-ADD\r\n-ADC\r\n-AND\r\n-BTC\r\n-BTR\r\n-BTS\r\n-CMPXCHG\r\n-CMPXCH8B\r\n-CMPXCH16B\r\n-DEC\r\n-INC\r\n-NEG\r\n-NOT\r\n-OR\r\n-SBB\r\n-SUB\r\n-XOR\r\n-XADD\r\n-XCHG"
            break;
        }
        case(1):
        {
            p.textContent = "IO And String Operations"
            break;
        }
        case(2):
        {
            p.textContent = "-near CALL -near RET -near JMP -short Jcc -near Jcc"
            break;
        }
        case(3):
        {
            p.textContent = "Only for JCC"
            break;
        }
    }
    
    initdiv.appendChild(p)
    document["TestContent"] = initdiv;
    document.body.appendChild(initdiv);
    initdiv.style.position = "absolute"
    initdiv.style.left = "0px"
    initdiv.style.top = "0px"
    initdiv.style.width = "100%"
    initdiv.style.backgroundColor = "white"

}

function ClearInstruction()
{
    var opcodes = document.getElementById("Opcodes")
    var ban66 = document.getElementById("66BAN")
    var banF2 = document.getElementById("F2BAN")
    var banF3 = document.getElementById("F3BAN")
    var man66 = document.getElementById("66MAN")
    var manF2 = document.getElementById("F2MAN")
    var manF3 = document.getElementById("F3MAN")
    var esc0F = document.getElementById("0FESC")
    var esc0F38 = document.getElementById("0F38ESC")
    var esc0F3A = document.getElementById("0F3AESC")
    var DigReq = document.getElementById("DigitReq")
    var Digit = document.getElementById("Digit")
    var OpReg = document.getElementById("OpcodeRegister")
    var alw16 = document.getElementById("16ALW")
    var alw32 = document.getElementById("32ALW")
    var alw64 = document.getElementById("64ALW")
    var Init32 = document.getElementById("Init32")
    var Init64 = document.getElementById("Init64")
    var Encoding = document.getElementById("Encoding")
    var stringRep = document.getElementById("stringRep")
    var outputA = document.getElementById("outputA")
    var VEXW = document.getElementById("VEXW")
    var VEXIGNW = document.getElementById("VEXIGNW")
    var EXTL = document.getElementById("EXTL")
    var EXTLP = document.getElementById("EXTLP")
    var IGNLs = document.getElementById("IGNLs")
    var ZeroMerg = document.getElementById("ZeroMerg")
    var ZeroMergReq = document.getElementById("ZeroMergReq")
    var Broad = document.getElementById("Broad")
    var BroadReq = document.getElementById("BroadReq")
    var OpmaskReq = document.getElementById("OpmaskReq")
    var Opmask = document.getElementById("Opmask")
    var alwLock = document.getElementById("ALWLOCK")
    var alwRep = document.getElementById("ALWREP")
    var alwBnd = document.getElementById("ALWBND")
    var alwBR = document.getElementById("ALWBR")
    
    var alw16_16 = document.getElementById("16ALW_x16")
    var alw32_16 = document.getElementById("32ALW_x16")
    var Init16 = document.getElementById("Init16")
    
    
    var alw16_32 = document.getElementById("16ALW_x86")
    var alw32_32 = document.getElementById("32ALW_x86")
    var alw64_32 = document.getElementById("64ALW_x86")
    var rmMem = document.getElementById("RMMEM")
    var rmReg = document.getElementById("RMREG")
    
    alw16_16.checked = false
    alw32_16.checked = false
    Init16.value = ""
    alw16_32.checked = false
    alw32_32.checked = false
    alw64_32.checked = false
    opcodes.value = ""
    ban66.checked = false
    banF2.checked = false
    banF3.checked = false
    man66.checked = false
    manF2.checked = false
    manF3.checked = false
    esc0F.checked = false
    esc0F38.checked = false
    esc0F3A.checked = false
    DigReq.checked = false
    Digit.value = ""
    OpReg.checked = false
    alw16.checked = false
    alw32.checked = false
    alw64.checked = false
    Init32.value = ""
    Init64.value = ""
    stringRep.value = ""
    Encoding.value = ""
    VEXW.checked = false
    VEXIGNW.checked = false
    EXTL.checked = false
    EXTLP.checked = false
    IGNLs.checked = false
    ZeroMerg.checked = false
    ZeroMergReq.checked = false
    Broad.checked = false
    BroadReq.checked = false
    OpmaskReq.checked = false
    Opmask.value = ""
    alwLock.checked = false
    alwRep.checked = false
    alwBnd.checked = false
    alwBR.checked = false
    rmMem.checked = false
    rmReg.checked = false
    
}

function CalculateInstruction()
{
    var opcodes = document.getElementById("Opcodes")
    var ban66 = document.getElementById("66BAN")
    var banF2 = document.getElementById("F2BAN")
    var banF3 = document.getElementById("F3BAN")
    var man66 = document.getElementById("66MAN")
    var manF2 = document.getElementById("F2MAN")
    var manF3 = document.getElementById("F3MAN")
    var esc0F = document.getElementById("0FESC")
    var esc0F38 = document.getElementById("0F38ESC")
    var esc0F3A = document.getElementById("0F3AESC")
    var DigReq = document.getElementById("DigitReq")
    var Digit = document.getElementById("Digit")
    var OpReg = document.getElementById("OpcodeRegister")
    var alw16 = document.getElementById("16ALW")
    var alw32 = document.getElementById("32ALW")
    var alw64 = document.getElementById("64ALW")
    var Init32 = document.getElementById("Init32")
    var Init64 = document.getElementById("Init64")
    var Encoding = document.getElementById("Encoding")
    var stringRep = document.getElementById("stringRep")
    var outputA = document.getElementById("outputA")
    var VEXW = document.getElementById("VEXW")
    var VEXIGNW = document.getElementById("VEXIGNW")
    var EXTL = document.getElementById("EXTL")
    var EXTLP = document.getElementById("EXTLP")
    var IGNLs = document.getElementById("IGNLs")
    var ZeroMerg = document.getElementById("ZeroMerg")
    var ZeroMergReq = document.getElementById("ZeroMergReq")
    var Broad = document.getElementById("Broad")
    var BroadReq = document.getElementById("BroadReq")
    var OpmaskReq = document.getElementById("OpmaskReq")
    var Opmask = document.getElementById("Opmask")
    var alwLock = document.getElementById("ALWLOCK")
    var alwRep = document.getElementById("ALWREP")
    var alwBnd = document.getElementById("ALWBND")
    var alwBR = document.getElementById("ALWBR")
    
    
    var alw16_16 = document.getElementById("16ALW_x16")
    var alw32_16 = document.getElementById("32ALW_x16")
    var Init16 = document.getElementById("Init16")
    
    
    var alw16_32 = document.getElementById("16ALW_x86")
    var alw32_32 = document.getElementById("32ALW_x86")
    var alw64_32 = document.getElementById("64ALW_x86")
    var rmMem = document.getElementById("RMMEM")
    var rmReg = document.getElementById("RMREG")
    
    
    
    var output = "\tnewInstruction = CreateInstruction();\r\n"

    if(opcodes.value.trim() != "")
    {
        var split = opcodes.value.split(" ")

        output += "\tAddPointer(newDisassembler->instructionList[0x" + split[0] + "], (newInstruction));\r\n\r\n"
        
        for(var item of split)
        {
            if(item.trim() != "")
                output += "\tAddChar(newInstruction->opcodes, 0x" + item + ");\r\n"
        }
    }

    var tempoutput = "\tnewInstruction->requirements = newInstruction->requirements"

    if(alwLock.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_LOCK_ALW"
    }
    
    if(alwRep.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_REP_ALW"
    }
    
    if(alwBnd.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_BND_ALW"
    }
    
    if(alwBR.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_BR_ALW"
    }
    
    
    if(ban66.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_66_BAN"
    }

    if(banF2.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_F2_BAN"
    }

    if(banF3.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_F3_BAN"
    }

    if(man66.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_66_MAN"
    }

    if(manF2.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_F2_MAN"
    }

    if(manF3.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_F3_MAN"
    }
    
    if(esc0F.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_0F_EXT"
    }

    if(esc0F38.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_0F_38_EXT"
    }

    if(esc0F3A.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_0F_3A_EXT"
    }

    if(DigReq.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_DIGIT_REQ"
    }

    if(Digit.value != '' && DigReq.checked)
    {
        try
        {
            tempoutput += " | (" + Number(Digit.value) + " << INSTRUCTION_MASK_DIGIT_SHF)"
        }
        catch(ex)
        {

        }
    }

    if(OpReg.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_OPCODE_REG"
    }
    
    
    if(rmMem.checked)
        tempoutput += " | INSTRUCTION_MASK_RM_MEM"
        
        
    if(rmReg.checked)
        tempoutput += " | INSTRUCTION_MASK_RM_REG"
    
    
    if(alw16_16.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_16_BIT_ALW_X16"
    }

    if(alw32_16.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_32_BIT_ALW_X16"
    }
    
    
    if(alw16_32.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_16_BIT_ALW_X86"
    }

    if(alw32_32.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_32_BIT_ALW_X86"
    }

    if(alw64_32.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_64_BIT_ALW_X86"
    }
    
    if(alw16.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_16_BIT_ALW_X64"
    }

    if(alw32.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_32_BIT_ALW_X64"
    }

    if(alw64.checked )
    {
        tempoutput += " | INSTRUCTION_MASK_64_BIT_ALW_X64"
    }
    
    if(Init16.value != '' && Init16.value != ' ')
    {
        try
        {
            tempoutput += " | ((uint64_t)" + Number(Init16.value) + " << INSTRUCTION_MASK_INITIAL_MODE_X16_SHF)"
        }
        catch(ex)
        {

        }
    }

    if(Init32.value != '' && Init32.value != ' ')
    {
        try
        {
            tempoutput += " | (" + Number(Init32.value) + " << INSTRUCTION_MASK_INITIAL_MODE_X86_SHF)"
        }
        catch(ex)
        {

        }
    }

    if(Init64.value != '' && Init64.value != ' ')
    {
        try
        {
            tempoutput += " | (" + Number(Init64.value) + " << INSTRUCTION_MASK_INITIAL_MODE_X64_SHF)"
        }
        catch(ex)
        {

        }
    }

    if(VEXW.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_E_VEX_W"
    }
    
    if(VEXIGNW.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_E_VEX_WIG"
    }
    
    if(EXTL.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_E_VEX_L"
    }
    
    if(EXTLP.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_E_VEX_L_PRIME"
    }
    
    if(IGNLs.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_E_VEX_LLIG"
    }
    
    if(ZeroMerg.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_EVEX_Z"
    }
    
    if(ZeroMergReq.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_EVEX_Z_REQ"
    }
    
    if(Broad.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_EVEX_B"
    }
    
    if(BroadReq.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_EVEX_B_REQ"
    }
    
    if(OpmaskReq.checked)
    {
        tempoutput += " | INSTRUCTION_MASK_EVEX_AAA_REQ"
    }
    
    if(Opmask.value != '' && OpmaskReq.checked)
    {
        try
        {
            tempoutput += " | (" + Number(Opmask.value) + " << INSTRUCTION_MASK_EVEX_AAA_SHF)"
        }
        catch(ex)
        {

        }
    }

    tempoutput += ";\r\n"

    if(tempoutput != "\tnewInstruction->requirements = newInstruction->requirements;\r\n")
        output += tempoutput

    if(stringRep.value != '')
    {
        output += "\tAddPointer(newInstruction->inst," + stringRep.value + ");\r\n";
    }
        
    if(Encoding.value != '')
    {
        output += "\tnewInstruction->encodingType = " + Encoding.value + ";";
    }
    
    outputA.value = output
}

function ReadData()
{
    var opcodes = document.getElementById("Opcodes")
    var ban66 = document.getElementById("66BAN")
    var banF2 = document.getElementById("F2BAN")
    var banF3 = document.getElementById("F3BAN")
    var man66 = document.getElementById("66MAN")
    var manF2 = document.getElementById("F2MAN")
    var manF3 = document.getElementById("F3MAN")
    var esc0F = document.getElementById("0FESC")
    var esc0F38 = document.getElementById("0F38ESC")
    var esc0F3A = document.getElementById("0F3AESC")
    var DigReq = document.getElementById("DigitReq")
    var Digit = document.getElementById("Digit")
    var OpReg = document.getElementById("OpcodeRegister")
    var alw16 = document.getElementById("16ALW")
    var alw32 = document.getElementById("32ALW")
    var alw64 = document.getElementById("64ALW")
    var Init32 = document.getElementById("Init32")
    var Init64 = document.getElementById("Init64")
    var Encoding = document.getElementById("Encoding")
    var stringRep = document.getElementById("stringRep")
    var outputA = document.getElementById("outputA")
    var VEXW = document.getElementById("VEXW")
    var VEXIGNW = document.getElementById("VEXIGNW")
    var EXTL = document.getElementById("EXTL")
    var EXTLP = document.getElementById("EXTLP")
    var IGNLs = document.getElementById("IGNLs")
    var ZeroMerg = document.getElementById("ZeroMerg")
    var ZeroMergReq = document.getElementById("ZeroMergReq")
    var Broad = document.getElementById("Broad")
    var BroadReq = document.getElementById("BroadReq")
    var OpmaskReq = document.getElementById("OpmaskReq")
    var Opmask = document.getElementById("Opmask")
    var alwLock = document.getElementById("ALWLOCK")
    var alwRep = document.getElementById("ALWREP")
    var alwBnd = document.getElementById("ALWBND")
    var alwBR = document.getElementById("ALWBR")
    var alw16_16 = document.getElementById("16ALW_x16")
    var alw32_16 = document.getElementById("32ALW_x16")
    var Init16 = document.getElementById("Init16")
    var alw16_32 = document.getElementById("16ALW_x86")
    var alw32_32 = document.getElementById("32ALW_x86")
    var alw64_32 = document.getElementById("64ALW_x86")
    var rmMem = document.getElementById("RMMEM")
    var rmReg = document.getElementById("RMREG")
    
    ClearInstruction();
    
    var data = outputA.value
    
    var splitdata = data.split(";")
    
    for(var i = 0; i < splitdata.length; i++)
    {
        if(splitdata[i].includes("CreateInstruction()") || splitdata[i].trim == "" || splitdata[i].includes("AddPointer(newDisassembler->instructionList"))
            continue
            
        if(splitdata[i].includes("AddChar"))
        {
            var cIndex = splitdata[i].indexOf("0x") + 2
            var brIndex = splitdata[i].indexOf(")") 
            
            var opcode = (splitdata[i].substring(cIndex, brIndex)).trim()
            
            opcodes.value += opcode + " "
        }
        
        if(splitdata[i].includes("newInstruction->inst") || splitdata[i].includes("newInstruction->encodingType"))
        {
            var eqIndex  = splitdata[i].indexOf("=") + 1 
            var comIndex  = splitdata[i].indexOf(",") + 1 
            var brIndex  = splitdata[i].indexOf(")")
            
            if(splitdata[i].includes("newInstruction->encodingType"))
                Encoding.value = (splitdata[i].substring(eqIndex)).trim()
            else
                stringRep.value = (splitdata[i].substring(comIndex, brIndex)).trim()
                    
        }
        
        if(splitdata[i].includes("newInstruction->requirements"))
        {
            var replaced = splitdata[i].trim().replace("newInstruction->requirements = newInstruction->requirements |","")
            
            var splitOrs = replaced.split("|")
            
            for(var orS of splitOrs)
            {
                orS = orS.trim();
                
                if(orS.includes("INSTRUCTION_MASK_66_BAN"))
                    ban66.checked = true
                if(orS.includes("INSTRUCTION_MASK_F2_BAN"))
                    banF2.checked = true
                if(orS.includes("INSTRUCTION_MASK_F3_BAN"))
                    banF3.checked = true
                if(orS.includes("INSTRUCTION_MASK_66_MAN"))
                    man66.checked = true
                if(orS.includes("INSTRUCTION_MASK_F2_MAN"))
                    manF2.checked = true
                if(orS.includes("INSTRUCTION_MASK_F3_MAN"))
                    manF3.checked = true
                if(orS.includes("INSTRUCTION_MASK_0F_EXT"))
                    esc0F.checked = true
                if(orS.includes("INSTRUCTION_MASK_0F_38_EXT"))
                    esc0F38.checked = true
                if(orS.includes("INSTRUCTION_MASK_0F_3A_EXT"))
                    esc0F3A.checked = true
                    
                if(orS.includes("INSTRUCTION_MASK_DIGIT_REQ"))
                    DigReq.checked = true
                if(orS.includes("INSTRUCTION_MASK_DIGIT_SHF"))
                {
                    var ind1 = orS.indexOf("(") + 1
                    var ind2 = orS.indexOf("<<")
                    Digit.value = orS.substring(ind1, ind2).trim()
                }
                
                if(orS.includes("INSTRUCTION_MASK_OPCODE_REG"))
                    OpReg.checked = true
                    
                    
                if(orS.includes("INSTRUCTION_MASK_16_BIT_ALW_X16"))
                    alw16_16.checked = true
                if(orS.includes("INSTRUCTION_MASK_32_BIT_ALW_X16"))
                    alw32_16.checked = true
                    
                if(orS.includes("INSTRUCTION_MASK_16_BIT_ALW_X86"))
                    alw16_32.checked = true
                if(orS.includes("INSTRUCTION_MASK_32_BIT_ALW_X86"))
                    alw32_32.checked = true
                if(orS.includes("INSTRUCTION_MASK_64_BIT_ALW_X86"))
                    alw64_32.checked = true
                    
                if(orS.includes("INSTRUCTION_MASK_16_BIT_ALW_X64"))
                    alw16.checked = true
                if(orS.includes("INSTRUCTION_MASK_32_BIT_ALW_X64"))
                    alw32.checked = true
                if(orS.includes("INSTRUCTION_MASK_64_BIT_ALW_X64"))
                    alw64.checked = true
                    
                    
                if(orS.includes("INSTRUCTION_MASK_INITIAL_MODE_X16_SHF"))
                {
                    var ind1 = orS.indexOf("(") + 1
                    var ind2 = orS.indexOf("<<")
                    var subval = orS.substring(ind1, ind2).trim()
                    var ind3 = orS.indexOf(")")
                    Init16.value = subval.substring(ind3).trim()
                }
                if(orS.includes("INSTRUCTION_MASK_INITIAL_MODE_X86_SHF"))
                {
                    var ind1 = orS.indexOf("(") + 1
                    var ind2 = orS.indexOf("<<")
                    Init32.value = orS.substring(ind1, ind2).trim()
                }
                if(orS.includes("INSTRUCTION_MASK_INITIAL_MODE_X64_SHF"))
                {
                    var ind1 = orS.indexOf("(") + 1
                    var ind2 = orS.indexOf("<<")
                    Init64.value = orS.substring(ind1, ind2).trim()
                }
                    
                if(orS.includes("INSTRUCTION_MASK_E_VEX_W") && !orS.includes("INSTRUCTION_MASK_E_VEX_WIG"))
                    VEXW.checked = true
                if(orS.includes("INSTRUCTION_MASK_E_VEX_WIG"))
                    VEXIGNW.checked = true
                    
                if(orS.includes("INSTRUCTION_MASK_E_VEX_L") && !orS.includes("INSTRUCTION_MASK_E_VEX_L_PRIME") && !orS.includes("INSTRUCTION_MASK_E_VEX_LLIG"))
                    EXTL.checked = true
                if(orS.includes("INSTRUCTION_MASK_E_VEX_L_PRIME"))
                    EXTLP.checked = true
                if(orS.includes("INSTRUCTION_MASK_E_VEX_LLIG"))
                    IGNLs.checked = true
                    
                    
                if(orS.includes("INSTRUCTION_MASK_EVEX_AAA_SHF"))
                {
                    var ind1 = orS.indexOf("(") + 1
                    var ind2 = orS.indexOf("<<")
                    Opmask.value = orS.substring(ind1, ind2).trim()
                }
                    
                if(orS.includes("INSTRUCTION_MASK_EVEX_AAA_REQ"))
                    OpmaskReq.checked = true
                    
                    
                if(orS.includes("INSTRUCTION_MASK_EVEX_Z") && !orS.includes("INSTRUCTION_MASK_EVEX_Z_REQ"))
                    ZeroMerg.checked = true
                if(orS.includes("INSTRUCTION_MASK_EVEX_Z_REQ"))
                    ZeroMergReq.checked = true
                if(orS.includes("INSTRUCTION_MASK_EVEX_B") && !orS.includes("INSTRUCTION_MASK_EVEX_B_REQ"))
                    Broad.checked = true
                if(orS.includes("INSTRUCTION_MASK_EVEX_B_REQ"))
                    BroadReq.checked = true
                    
                if(orS.includes("INSTRUCTION_MASK_LOCK_ALW"))
                    alwLock.checked = true
                if(orS.includes("INSTRUCTION_MASK_REP_ALW"))
                    alwRep.checked = true
                if(orS.includes("INSTRUCTION_MASK_BND_ALW"))
                    alwBnd.checked = true
                if(orS.includes("INSTRUCTION_MASK_BR_ALW"))
                    alwBR.checked = true
                if(orS.includes("INSTRUCTION_MASK_RM_MEM"))
                    rmMem.checked = true
                if(orS.includes("INSTRUCTION_MASK_RM_REG"))
                    rmReg.checked = true
                
            }
            
            
            
            console.log(splitOrs)
        }
    }
    
}
