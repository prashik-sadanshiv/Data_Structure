#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node * next;
}*PNODE;

int main()
{
    // allocate the ptr
    PNODE ptr = NULL;

    // create the memory
    ptr = (PNODE)malloc(sizeof(struct node));

    ptr->data = 23;
    ptr->next = NULL;

    printf("%d\n", ptr->data);

    // free memory
    free(ptr);

    return EXIT_SUCCESS;

}