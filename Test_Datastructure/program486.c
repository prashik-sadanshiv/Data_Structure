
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

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    {
        newn->next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    temp = *first;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        while(temp != NULL)
        {
            temp = temp->next;
        }
        temp->data = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("%d\n", first->data);
        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
 
    InsertFirst(&head, 22);
    InsertFirst(&head, 33);
    InsertFirst(&head, 44);

    Display(head);

    InsertLast(&head, 100);

    return EXIT_SUCCESS;
    
}