#ifndef ERROR_H

#define ERROR_H

#include <stdio.h>
#include <stddef.h>


void ReturnValueCheck(struct errorReturn* ret_val);


#define CREATE_RETURNING_VALUE(errorCode){  \
    struct errorReturn ret_val= {};         \
    ret_val.error = errorCode;              \
    ret_val.line = __LINE__;                \
    ret_val.file_name = __FILE_NAME__;      \
    return ret_val;                         \
                                            \
}


enum Error
{
    Success                             =   1,
    CantAllocateMemory                  =   2,
    NullDataPointer                     =   3,
    //FileErrors

    ArgumentsHasntMatched               =   4,
    CommandHasntMatched                 =   5,
    ValueHasntMatched                   =   6,
    NullFilePointer                     =   7,


    //NodeErrors

    NullNodePointer                     =   8,
    NullTreePointer                     =   9,

};


struct errorReturn
{
    Error error;
    int line;
    const char* file_name;
};

#endif