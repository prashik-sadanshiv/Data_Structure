#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $
    
}NODE, *PNODE, **PPNODE;        // INLINE 

// typedef struct node NODE;
// typedef struct node * PNODE;
// typedef struct nodd ** PPNODE;


int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}