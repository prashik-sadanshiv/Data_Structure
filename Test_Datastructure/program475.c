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

    obj1.data = 12;
    obj2.data = 14;
    obj3.data = 43;

    head = &obj1;
    obj1.next = &obj2;
    obj2.next = &obj3;

    printf("%d\n", head->data);
    printf("%d\n", head->next->data);
    printf("%d\n", head->next->next->data);

    return EXIT_SUCCESS;
    
}