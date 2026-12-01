#include <stdio.h>
#include <stdlib.h>
#include "tree.h"
#include "error.h"


errorReturn NodeInit(char* node_data, struct Node** node)
{
    *node = (struct Node*)malloc(sizeof(struct Node));
    
    if(*node == NULL)
    {
        CREATE_RETURNING_VALUE(CantAllocateMemory)
    }   

    (*node) -> data = node_data;
    (*node) -> no_left = NULL;
    (*node) -> yes_right = NULL;

    CREATE_RETURNING_VALUE(Success)
}

errorReturn DeleteNode(struct Node** node)
{
    if(*node == NULL)
    {
        CREATE_RETURNING_VALUE(Success)
    }   

    DeleteNode(&(*node) -> no_left);
    DeleteNode(&(*node) -> yes_right);

    free(*node);
    *node = NULL;

    
    
    CREATE_RETURNING_VALUE(Success)
}

errorReturn DeleteTree(struct Tree* tree)
{
    if(tree == NULL)
    {
        CREATE_RETURNING_VALUE(NullTreePointer)
    }

    if(tree -> root == NULL)
    {
        CREATE_RETURNING_VALUE(NullNodePointer)
    }

    DeleteNode(&(tree -> root));

    tree -> num_levels = 0;

    CREATE_RETURNING_VALUE(Success)
}




