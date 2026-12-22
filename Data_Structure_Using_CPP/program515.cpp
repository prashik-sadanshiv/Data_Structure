// #object oriented data structure using cpp 
#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

int main()
{
    // Dyanamicalli allocated... 
    PNODE newn = NULL;

    newn = new NODE;      // newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = 11;
    newn -> next = NULL;

    cout<<newn -> data <<endl;

    return EXIT_SUCCESS;
}