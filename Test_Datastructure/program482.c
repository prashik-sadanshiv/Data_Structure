#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE; 
int main()
{
    NODE obj;
    PNODE p = NULL;
    PPNODE q = NULL;

    obj.data = 23;
    obj.next = NULL;

    p = &obj;
    q = &p;

    printf("%d\n", *p);
    printf("%d\n", **q);
    
    return EXIT_SUCCESS;
}