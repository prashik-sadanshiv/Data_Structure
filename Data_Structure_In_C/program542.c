
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node 
{
    int data;
    struct node * next;
    struct node * prev;
}NODE, *PNODE, **PPNODE;

// typedef struct node NODE;
// typedef struct node* PNODE;
// typedef struct node** PPNODE;

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    // InsertFirst();

    return EXIT_SUCCESS;
}