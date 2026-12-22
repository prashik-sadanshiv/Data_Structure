#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyLL
{
    public:
        PNODE first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of singlyLL get's created successfully.\n";

            first = NULL;       // Inilialize the characteristics
            iCount = 0;         // Initialize the characteristics
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else if((first -> next) == NULL)
            {
                first -> next = newn;
            }
            else
            {
                PNODE temp = NULL;
                temp = first;
                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp -> next = newn;
            }
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {

        }

        void DeleteFirst()
        {
            if(first == NULL)
            {
                cout<<"LINKKED LIST is empty"<<endl;
                return;
            }
            else if((first -> next) == NULL)
            {
                cout<<"Only one node is present in LINKED LIST"<<endl;
                delete first;
                first = NULL;
            }
            else
            {
                PNODE temp = NULL;
                temp = first;
                first = first -> next -> next;
                first -> prev = NULL;
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {

        }

        void DeleteAtPos(int iPos)
        {

        }

        void Display()
        {
            cout<<"NULL ";
            while(first != NULL)
            {
                cout<<" <=> | "<<first -> data<<" | ";
                first = first -> next;
            }
            cout<<" <=> NULL"<<endl;
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    // Object creation
    DoublyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Total Number of Node's are: "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Total Number of Node's are: "<<iRet<<endl;
 
    
    return EXIT_SUCCESS;
}