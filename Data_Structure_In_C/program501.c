
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;


void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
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

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    temp = *first;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;                        // if LL(linked list) is empty
    }
    else if((*first) -> next == NULL)
    {
        free(*first);                // if LL(linked List) contains one node
        *first = NULL;                   
    }
    else
    {
        // if LL(Linked LIst) containts more than one node
        temp = *first;

        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;                        // if LL(linked list) is empty
    }
    else if((*first) -> next == NULL)
    {
        free(*first);                // if LL(linked List) contains one node
        *first = NULL;                   
    }
    else
    {
        // if LL(Linked LIst) containts more than one node
        temp = *first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }
        
        free(temp -> next);
        temp -> next = NULL;
    }
}

int Count(PNODE first)
{   
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    printf("NULL\n");

    return iCount;
}

void Display(PNODE first)
{
    printf("Element's of the linked list are: \n");
    while(first != NULL)
    {
        printf(" | %d | -> ", first->data);
        first = first->next;
    }
    // printf("NULL\n");
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Invalid Position: ");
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

        for(i = 0; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int i = 0, iSize = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid position...");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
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

        // temp = temp -> next -> next;

        temp -> next = target -> next;        // temp -> next = target -> next (we can use this line of code also)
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


    //-----------------------------------------------------------
    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);

    // ------------------------------------------------------------

    InsertAtPos(&head, 105, 5);   

    Display(head);
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);


    //-------------------------------------------------------------------

    DeleteAtPos(&head, 5);

    Display(head);
    iRet = Count(head);
    printf("Total Number of Node's are: %d\n", iRet);


    return EXIT_SUCCESS;
}