// #include <stdio.h>
// #include <stdlib.h>

// enum err
// {
//     OK  =   0,
//     NE_OK =  -1,
// };

// struct Array
// {
//     int* data;
//     int size;
//     int capacity;
// };

// int ArrayInnit(struct Array* arr, int init_size);

// int ArrayInnit(struct Array* arr, int init_size)
// {   
//     arr -> data = (int*)calloc(init_size, sizeof(int));
    
//     if(arr -> data == NULL)
//     {
//         return NE_OK;
//     }

//     arr -> size = 0;
//     arr -> capacity = init_size;

//     for(int i = 0; i < arr -> capacity; i++)
//     {
//         printf("Enter elemnt\n");
//         scanf("%d", arr -> data + i);
//         arr -> size ++;
//     }

//     return OK;
// }

// int main()
// {
//     struct Array arr = {};
    
//     ArrayInnit(&arr, 10);
// }