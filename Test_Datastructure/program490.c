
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

    // create the memory
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    printf("%d\n", *first);

    if(*first == NULL)
    {
        *first = newn;
        printf("%d\n", *first);
    }
    else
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

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp != NULL)
        {
            temp = temp->next;
        }
        
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 13);
    InsertFirst(&head, 12);
    InsertFirst(&head, 11);

    Display(head);

    return EXIT_SUCCESS;
}