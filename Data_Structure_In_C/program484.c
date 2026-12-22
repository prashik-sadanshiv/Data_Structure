#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
typedef struct node             // user defin data type (struct node)
{
    int data;
    struct node *next;
}NODE , *PNODE, **PPNODE;       // INLINE TYPEDEF   


// typedef struct node NODE;
// typedef struct node * PNODE;
// typedef struct node ** PPNODE;


int main()
{  
    // object creation
    struct node *ptr = NULL;

    // memory creation (allocate the memory)

    ptr = (struct node *)malloc(sizeof(struct node));

    // use the memory (memory utilization)
    ptr->data = 11;
    ptr->next = NULL;

    printf("%d\n", ptr->data);      // o/p:- 11

    // free the memory
    free(ptr);

    return EXIT_SUCCESS;
}
