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
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL)  // if LL is the empty
    {
        *first = newn;
    }
    else                // if LL contain's one or more that one node's
    {
        temp = *first;
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        newn -> prev = temp;
        temp -> next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }else if(((*first) -> next) == NULL)
    {
        printf("Only one node is present's :\n");
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first) -> next;
        (*first) -> prev = NULL;
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    
    if(*first == NULL)
    {
        printf("LL is empty: \n");
        return;
    }else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        while(temp->next->next != NULL)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next -> prev = NULL;

        temp -> next = NULL;

        free(target);
    }
}

void Display(PNODE first)
{
    printf("Element's of the node are: \n");
    printf("NULL <=>");
    while(first != NULL)
    {
        printf(" | %d | <=>", first -> data);
        first = first -> next;
    }
    printf(" NULL\n");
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
    PNODE temp = NULL;
    PNODE newn = NULL;

    int i = 0, iSize = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid Position.\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = iNo;
        newn -> next = NULL;
        newn -> prev = NULL;

        for(i = 1; i < (iPos-1); i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next -> prev = newn;
        temp -> next = newn;
        newn -> prev = temp;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0, iSize = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid Position.\n");
        return;
    }
    
    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize+1)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;

        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp;

        free(target);
    }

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
    printf("Total Number of Node's are: %d\n", iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);

    // DeleteFirst(&head);

    // Display(head);
    // iRet = Count(head);
    // printf("Total Number of Node's are: %d\n", iRet);


    // DeleteLast(&head);

    // Display(head);
    // iRet = Count(head);
    // printf("Total Number of Node's are: %d\n", iRet);


    InsertAtPos(&head, 105, 5);

    Display(head);
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);
//-------------------------------------------------------------

    DeleteAtPos(&head, 5);

    Display(head);
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);
    return EXIT_SUCCESS;
}