#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of singlyLL get's created successfully.\n";

            first = NULL;       // Inilialize the characteristics
            iCount = 0;         // Initialize the characteristics
        }

        void InsertFirst(int iNo)
        {

        }

        void InsertLast(int iNo)
        {

        }

        void InsertAtPos(int iNo, int iPos)
        {

        }

        void DeleteFirst()
        {

        }

        void DeleteLast()
        {

        }

        void DeleteAtPos(int iPos)
        {

        }

        void Display()
        {
            
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    // Object creation
    SinglyLL obj;

    return EXIT_SUCCESS;
}