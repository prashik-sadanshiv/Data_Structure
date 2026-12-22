#include<stdio.h>
#include<stdlib.h>


#pragma pack(1)
struct node
{
    int data;                       // 4 (data size)
    struct node *next;              // 8 (data size)
};

int main()
{

    struct node obj;
    printf("%d\n", sizeof(obj));        // o/p:- 12 (due to pragma pack(1))

    return EXIT_SUCCESS;
}

