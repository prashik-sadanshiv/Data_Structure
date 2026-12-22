#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PNODE first)
{

}

void Display(PNODE first)
{

}

int Count(PNODE first)
{

}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first, int iNo, int iPos)
{

}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    return EXIT_SUCCESS;
}