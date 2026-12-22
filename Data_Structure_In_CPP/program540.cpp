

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

        }

};

int main()
{
    SinglyCL obj;
    return EXIT_SUCCESS;
}