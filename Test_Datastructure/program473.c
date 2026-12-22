
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node * next;
};

int main()
{
    struct node obj1, obj2, obj3;
    struct node * head = NULL;

    obj1.data = 11;
    obj2.data = 12;
    obj3.data = 13;

    head = &obj1;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    printf("%d\n", obj1.data);
    printf("%d\n", obj2.data);
    printf("%d\n", obj3.data);

    return EXIT_SUCCESS;
}