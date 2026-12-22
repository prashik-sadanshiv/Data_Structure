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
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}

void Display(PNODE first)
{
    printf("Element's of the Linklist are : \n");

    while(first != NULL)
    {
        printf(" | %d | ->", first->data);
        first = first->next;
    }
    printf(" NULL\n");
}

int main()
{
    PNODE head = NULL;

    printf("| NULL |\n");
    
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    Display(head);

    InsertLast(&head, 30);
    InsertLast(&head, 40);

    Display(head);

    return EXIT_SUCCESS;
}