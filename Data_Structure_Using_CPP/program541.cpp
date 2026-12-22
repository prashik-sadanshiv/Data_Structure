

#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node* first;
};

typedef struct node NODE;
typedef struct node* PNODE;

class SinglyCL
{
    public:
        int iCount;
        PNODE first;
        PNODE last;

        SinglyCL()
        {
            cout<<"Object of SinglyCL get's created successfully.\n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> first = NULL;
            
            newn -> last = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else 
            {
                
            }

        }

        void InsertLast(int iNo)
        {

        }

        void InsertAtPos(int iNo, int iPos)
        {

        }

        void DeleteFirst()
        {}

        void DeleteLast()
        {}

        void DeleteAtPos(int iPos)
        {}

        void Display()
        {}

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;
    return EXIT_SUCCESS;
}