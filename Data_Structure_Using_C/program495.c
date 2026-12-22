#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;


void InsertStart(PPNODE first, int iNo)
{

}

void InsertLast(PPNODE first, int iNo)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

int Count(PNODE first)
{
    return 0;
}

void Display(PNODE first)
{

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

    head = (PNODE)malloc(sizeof(NODE));

    return EXIT_SUCCESS;
}