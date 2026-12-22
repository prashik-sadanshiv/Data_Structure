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
    struct node *head = NULL;
    struct node *temp = NULL;

    obj1.data = 23;
    obj2.data = 34;
    obj3.data = 87;

    head = &obj1;
    temp = head;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    printf("head %d\n", head);
    printf("temp %d\n", temp);

    while(temp != NULL)
    {   
        printf("%d\n", temp);
        // printf("%d\n", temp->data);
        temp = temp->next;
    }
    printf("temp after %ld\n", temp);

    return EXIT_SUCCESS;
}