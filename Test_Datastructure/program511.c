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

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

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
        (*first) -> prev = newn;
        
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {   
        PNODE temp = NULL;
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
        newn -> prev = temp;
    }
}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if(((*first) -> next) == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;

        temp = *first;
        *first = (*first) -> next;
        (*first) -> prev = NULL;

        free(temp);

    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if(((*first) -> next) == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = NULL;

        free(target);
    }

}

void Display(PNODE first)
{
    printf("NULL <=>");
    while(first != NULL)
    {
        printf(" | %d | <=>", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}   

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first -> next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}


int main()
{
    PNODE head = NULL;
    int iRet = 0;
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = Count(head);
    printf("Node count is: %d\n", iRet);
// --------------------------------------------


    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);

    iRet = Count(head);
    printf("Node count is: %d\n", iRet);
// --------------------------------------------
    DeleteFirst(&head);

    Display(head);

    iRet = Count(head);
    printf("Node count is: %d\n", iRet);

    // --------------------------------------------
    DeleteLast(&head);

    Display(head);

    iRet = Count(head);
    printf("Node count is: %d\n", iRet);
    return EXIT_SUCCESS;
}