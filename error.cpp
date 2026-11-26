#include <stddef.h>
#include <stdio.h>
#include "error.h"


void ReturnValueCheck(struct errorReturn* ret_val)
{
    switch(ret_val -> error)
    {
        case Success:
            break;

        case CantAllocateMemory:
            fprintf(stderr, "Failed to allocate memory at line %d, in file %s\n", ret_val -> line, ret_val -> file_name);
            break;
        
        case  ArgumentsHasntMatched:
            fprintf(stderr, "Wrong input from File at line %d, in file %s\n", ret_val -> line, ret_val -> file_name);
            break;

        case CommandHasntMatched:
            fprintf(stderr, "Wronf =) input of command name at line %d, in file %s\n", ret_val -> line, ret_val -> file_name);
            break;

        case ValueHasntMatched:
            fprintf(stderr, "Wrong input of value at line %d? in file %s\n", ret_val -> line, ret_val -> file_name);
            break;

        case NullFilePointer:
            fprintf(stderr, "Failed to make a pointer at File at line %d, in file %s\n", ret_val -> line, ret_val -> file_name);
            break;
        
        case NullNodePointer:
            fprintf(stderr, "Failed to make a pointer at Node at line %d in file %s\n", ret_val -> line, ret_val -> file_name);
            break;
        
        case NullTreePointer:
            fprintf(stderr, "Failed to make a pointer at Tree at line %d in file %s\n", ret_val -> line, ret_val -> file_name);
            break;
        
        default:
            break;
    }

    return;
}