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
    int iCnt = 0;
    struct node obj1, obj2, obj3;
    struct node * head = NULL;
    struct node * temp = NULL;

    obj1.data = 12;
    obj2.data = 90;
    obj3.data = 87;

    head = &obj1;
    temp = head;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    while(temp != NULL)
    {
        iCnt++;
        temp = temp->next;
    }
    printf("Number of total node is: %d\n", iCnt);
}