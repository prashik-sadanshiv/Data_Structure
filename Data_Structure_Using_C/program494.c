#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
typedef struct node             // user defin data type (struct node)
{
    int data;
    struct node *next;
}NODE , *PNODE, **PPNODE;       // INLINE typedef


void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    // allocate the memory
    newn = (PNODE)malloc(sizeof(NODE));

    // use the memory
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)      //  If LL (Link List) empty
    {
        *first = newn;
    }
    else                    // If LL(Link List) contain's at least one NODE
    {
        newn->next = *first;        // storing address of previouse current first node 
        *first = newn;              // adding new node at the first 
    }
}

void InsertLast(PPNODE first, int iNo)
{
    
    PNODE newn = NULL;
    PNODE temp = NULL;

    // allocate the memory
    newn = (PNODE)malloc(sizeof(NODE));

    // use the memory
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)      //  If LL (Link List) empty
    {
        *first = newn;
    }
    else                    // If LL(Link List) contain's at least one NODE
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
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

int main()
{  
    // creat object of struct
    PNODE head = NULL;              // PNODE due to Inline typedef
    int iRet = 0;

    InsertFirst(&head, 51);         // call by address due to making change into link list
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);                       // call by value, because we are not chenging anything using display function

    iRet = Count(head);               // call by value, because we are not chenging anything using count function
    printf("Total Node count is: %d\n", iRet);

    InsertLast(&head, 101);         // // call by address due to making change into link list 
    InsertLast(&head, 111);         // call by address due to making change into link list
    InsertLast(&head, 121);         // call by address due to making change into link list
    
    Display(head);                       // call by value, because we are not chenging anything using display function

    iRet = Count(head);               // call by value, because we are not chenging anything using count function
    printf("Total Node count is: %d\n", iRet);

    // free the memory
    free(head);

    return EXIT_SUCCESS;
}
