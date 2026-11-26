#include <stdio.h>
#include "error.h"
#include "tree.h"

#define MAX_SIZE 1024

errorReturn AddQuestionToTree(char* parent_node_data, struct Node* node)
{
    char new_answer_buf[MAX_SIZE] = {};
    scanf("Who was it?  %s\n", new_answer_buf);

    char new_data_buf[MAX_SIZE] = {};
    printf("What's the difference between %s and %s?\n", parent_node_data, new_answer_buf);
    scanf("%s\n", new_data_buf);
    
    NodeInit(new_answer_buf, &node);

    CREATE_RETURNING_VALUE(Success)

}


errorReturn AskQuestions(struct Node* parent_node)
{
    if(parent_node -> data == NULL)
    {
        CREATE_RETURNING_VALUE(NullDataPointer)
    }

    printf("%s\n", parent_node -> data);

    char user_answer = '\0';

    while(user_answer != 'y' || user_answer != 'n')
    {
        printf("[y/n]\n");
        scanf("%c", &user_answer);
    }

    struct Node* next_node = NULL;


    if(user_answer == 'y'){     next_node = parent_node -> yes_right;    }
    if(user_answer == 'n'){     next_node = parent_node -> no_left;      }


    if(next_node != NULL)
    {
        ASK_NEXT_QUESTION
    }
    else
    {
        if(user_answer == 'y')
        {
            printf("easy guess\n");
        }
        else
        {
            AddQuestionToTree(parent_node -> data, next_node);
        }
    }

}