#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node * next;
}PNODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    //logic
}

void InsertLast(PPNODE first, int iNo)
{
    //logic
}

void Display(PNODE first)
{
    // logic
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 31);
    InsertFirst(&head, 11);

    Display(head);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 151);

    return EXIT_SUCCESS;
}