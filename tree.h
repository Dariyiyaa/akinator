#ifndef TREE_H

#define TREE_H

#include <stddef.h>
#include <stdio.h>
#include "error.h"

struct Node
{
    char* data;
    struct Node* no_left;
    struct Node* yes_right;
};

struct Tree
{
    struct Node* root;
    size_t num_levels;
};


errorReturn NodeInit(char* node_data, struct Node** node);

errorReturn AddQuestionToTree(char* parent_node_data, struct Node* node);

errorReturn AskQuestions(struct Node* parent_node);

errorReturn DeleteNode(struct Node** node);

errorReturn DeleteTree(struct Tree* tree);


#define ASK_NEXT_QUESTION                       \
    if(user_answer == 'y')                      \
    {                                           \
        AskQuestions(next_node -> yes_right);   \
    }                                           \
                                                \
    if(user_answer == 'n')                      \
    {                                           \
        AskQuestions(next_node -> no_left);     \
    }                                      

#endif 