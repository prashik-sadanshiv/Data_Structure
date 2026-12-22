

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

void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{}

void DeleteFirst(PPNODE first, PPNODE last)
{}

void DeleteLast(PPNODE first, PPNODE last)
{
}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{}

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

    return EXIT_SUCCESS;
}

