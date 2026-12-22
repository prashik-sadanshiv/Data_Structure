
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
    struct node * temp = NULL;

    obj1.data = 12;
    obj2.data = 32;
    obj3.data = 42;

    head = &obj1;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;
    
    temp = head;

    printf("%d\n", temp->data);
    printf("%d\n", temp->next->data);
    printf("%d\n", temp->next->next->data);
    
    return EXIT_SUCCESS;
}