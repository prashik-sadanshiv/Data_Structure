

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if((*first == NULL) && (*last == NULL))     // LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else                                    // LL contain's at lease ONE node
    {
        newn -> next = *first;
        *first = newn;
    }
    (*last) -> next = *first;
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;

    if((*first == NULL) && (*last == NULL))     // LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else                                    // LL contain's at least ONE node
    {
        (*last) -> next = newn;
        *last = newn;
    }
    (*last) -> next = *first;
}


void DeleteFirst(PPNODE first, PPNODE last)
{

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first)-> next;
        free((*last) -> next);          // Important if we don't want to use temp variable to store first node address.

        (*last) -> next = *first;
    }

}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        while(temp -> next != *last)
        {
            temp = temp -> next;
        }
        
        free(*last);        // or free(temp -> next);
        *last = temp;

        (*last) -> next = *first;
        
    }
}


void Display(PNODE first, PNODE last)
{
    if(first == NULL && last == NULL)
    {
        // filter for empty LL
        return;                 // Issue solved
    }
    do
    {
        printf(" | %d | -> ", first -> data);
        first = first -> next;
    }while(first != last -> next);
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;    
    if(first == NULL && last == NULL)
    {
        // filter for empty LL
        return 0;                 // return iCount;
    }
    do
    {
        iCount++;
        first = first -> next;
    }while(first != last -> next);

    return iCount;
}


void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*first, *last);

    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, last, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, last, iNo);
    }
    else
    {        
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = iNo;
        newn -> next = NULL;

        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;
    }

}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*first, *last);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first, last);
    }
    else
    {        
        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = temp -> next -> next;        // temp -> next = target -> next;

        free(target);
    }
}


int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;      // $ This is new line for Single Circular 
    int iRet = 0;

    Display(head, tail);    // Issue due to segmatation fault


    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);


    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);
    

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);


    InsertAtPos(&head, &tail, 105, 5);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);

    
    DeleteAtPos(&head, &tail, 5);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);

        
    DeleteFirst(&head, &tail);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);

    
    
    DeleteLast(&head, &tail);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of Node's are: %d\n", iRet);

    

    return EXIT_SUCCESS;
}

