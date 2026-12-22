#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

int main()
{

    struct node obj1, obj2, obj3;
    struct node * head = NULL;
    struct node * temp = NULL;

    obj1.data = 33;
    obj2.data = 44;
    obj3.data = 55;

    head = &obj1;
    temp = head;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    printf("%d\n", temp->data);
    temp = temp->next;

    printf("%d\n", temp->data);
    temp = temp->next;
    
    printf("%d\n", temp->data);
    temp = temp->next;
    
    
    return EXIT_SUCCESS;
}
