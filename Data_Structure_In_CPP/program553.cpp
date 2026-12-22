#include<iostream>
using namespace std;

#pragma pack(1)
typedef struct node
{
    int data;
    struct node * next;
    struct node * prev;

}NODE, *PNODE;

class DoublyCL
{
    public:
        int iCount;
        PNODE first;
        PNODE last;

        DoublyCL()
        {
            iCount = 0;
            first = NULL;
            last = NULL;
        }

        void InsertFirst(int iNo)
        {}


        void InsertLast(int iNo)
        {}

        void InsertAtPos(int iNo, int iPos)
        {}

        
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
    DoublyCL obj;
    
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    return EXIT_SUCCESS;
}