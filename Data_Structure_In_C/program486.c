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
    // logic
}

void InsertLast(PPNODE last, int iNo)
{
    // logic
}

int main()
{  
    // creat object of struct
    PNODE head = NULL;              // PNODE due to Inline typedef

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    InsertLast(&head, 101);         //
    InsertLast(&head, 111);
    InsertLast(&head, 121);


    // free the memory
    

    return EXIT_SUCCESS;
}
