#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct Node *next;
};

int main()
{

    struct node obj;
    printf("%d\n", sizeof(obj));        // o/p:- 16 (without pragma pack(1))

    return EXIT_SUCCESS;
}

