#include "CommandLineArgs.h"

struct CommandLineArgs* GetCommandLineArguments(int argc, char *argv[])
{
    struct CommandLineArgs *commandLineArgs = MemoryAllocate(sizeof(struct CommandLineArgs));
    
    commandLineArgs->assemble = CreateCommandLineAssemble();
    commandLineArgs->disassemble = CreateCommandLineDisassemble();
    
    return commandLineArgs;
}

void DestroyCommandLineArguments(struct CommandLineArgs *commandLineArgs)
{
    DestroyCommandLineAssemble(commandLineArgs->assemble);
    DestroyCommandLineDisassemble(commandLineArgs->disassemble);
    MemoryFree(commandLineArgs, sizeof(struct CommandLineArgs));
}

struct Disassemble* CreateCommandLineDisassemble()
{
    struct Disassemble *disassemble = MemoryAllocate(sizeof(struct Disassemble));
    
    disassemble->sourceFile = NULL;
    disassemble->outputFile = NULL;
    disassemble->dump = false;
    disassemble->dumpitems = 0;
    
    return disassemble;
}

void DestroyCommandLineDisassemble(struct Disassemble *disassemble)
{
    if(disassemble->sourceFile != NULL)
    {
        strfree(disassemble->sourceFile);
    }
    
    if(disassemble->outputFile != NULL)
    {
        strfree(disassemble->outputFile);
    }
    
    MemoryFree(disassemble, sizeof(struct Disassemble));
}

struct Assemble* CreateCommandLineAssemble()
{
    struct Assemble *assemble = MemoryAllocate(sizeof(struct Assemble));
    
    assemble->sourceFile = NULL;
    assemble->outputFile = NULL;
    assemble->outputType = NULL;
    
    return assemble;
}

void DestroyCommandLineAssemble(struct Assemble *assemble)
{
    if(assemble->sourceFile != NULL)
    {
        strfree(assemble->sourceFile);
    }
    
    if(assemble->outputFile != NULL)
    {
        strfree(assemble->outputFile);
    }
    
    if(assemble->outputType != NULL)
    {
        strfree(assemble->outputType);
    }
    
    MemoryFree(assemble, sizeof(struct Assemble));
}
