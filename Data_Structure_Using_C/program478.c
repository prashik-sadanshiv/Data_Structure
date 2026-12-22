#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
struct node // user defin data type (struct node)
{
    int data;
    struct node *next;
};

int main()
{

    struct node obj1, obj2, obj3;
    struct node *head = NULL;
    struct node *temp = NULL;

    obj1.data = 11;
    obj2.data = 21;
    obj3.data = 51;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    head = &obj1;

    temp = head; //  (means temp is also pointing where head is pointing)

    // Sequenctial way access the node data
    // printf("%d\n", temp->data);
    // temp = temp->next;

    // printf("%d\n", temp->data);
    // temp = temp->next;

    // printf("%d\n", temp->data);
    // temp = temp->next;
    
    // printf("%d\n", temp->data); // this printf is lead to segmentation fault due to more that data count
    // temp = temp->next;


    // iteration 
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }

    // printf("%d\n",temp->data);                  // 11
    // printf("%d\n",temp->next->data);            // 21
    // printf("%d\n",temp->next->next->data);     // 51

    return EXIT_SUCCESS;
}
