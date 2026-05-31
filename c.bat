set DisassemblerFiles=library/Disassemble/Disassembler.c

set PEFiles=./library/PE/PEObjectFile.c ./library/PE/StubHeader.c ./library/PE/CoffHeader.c ./library/PE/OptionalHeader.c ./library/PE/DataDirectory.c ./library/PE/PESectionHeader.c ./library/PE/ImportTable.c ./library/PE/GeneralFunctions.c ./library/PE/ExportTable.c ./library/PE/ExceptionTable.c ./library/PE/PERelocationTable.c ./library/PE/TLSDirectory.c ./library/PE/LoadConfigTable.c ./library/PE/CertificateTable.c ./library/PE/DelayLoadImportTable.c ./library/PE/ResourceTable.c

set ELFFiles=./library/ELF/ELFObjectFile.c ./library/ELF/SectionHeader.c ./library/ELF/ProgramHeader.c ./library/ELF/FileHeader.c

set GeneralFiles=./library/List.h ./library/PointerList.c ./library/MemoryManipulation.c ./library/TypeManipulation.c ./library/Files.c ./library/stringsC.c

set main=./rd.c

set commandLineArgs=./library/CommandLineArgs.c

gcc -g %PEFiles% %ELFFiles% %GeneralFiles% %DisassemblerFiles% %main% %commandLineArgs% -o rd.exe
pause
cls
