#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct nodd ** PPNODE;


int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}