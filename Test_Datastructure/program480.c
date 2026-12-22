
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
    struct node obj;
    struct node *p = NULL;
    struct node **q = NULL;

    obj.data = 12;
    obj.next = NULL;

    p = &obj;
    q = &p;

    printf("%d\n", *p);
    printf("%d\n", **q);
    printf("%d\n", p->data);
    printf("%d\n", p->next);
    printf("%d\n", *q);
    printf("%d\n", q);
}