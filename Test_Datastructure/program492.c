
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node * next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    // allocate the memory
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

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

    PNODE newn = NULL;
    PNODE temp = NULL;

    // allocate the memory
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else if(((*first) -> next) == NULL)
    {
        (*first) -> next = newn;
    }
    else
    {
        temp = *first;
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }
}

void Display(PNODE first)
{
    printf("element from LL are: ");
    while(first != NULL)
    {
        printf(" | %d | -> ", first -> data);
        first = first -> next;
    }
    printf(" NULL\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 41);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    InsertLast(&head, 51);
    InsertLast(&head, 61);
    InsertLast(&head, 71);

    Display(head);

    return EXIT_SUCCESS;
}