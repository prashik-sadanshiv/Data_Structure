#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node * next;
}NODE, *PNODE, **PPNODE;

int main()
{
    PNODE ptr = NULL;

    ptr = (PNODE)malloc(sizeof(NODE));

    ptr->data = 23;
    ptr->next = NULL;

    printf("%d\n", ptr->data);
    printf("%d\n", ptr->next);

    // free the memory
    free(ptr);
    
    return EXIT_SUCCESS;
}