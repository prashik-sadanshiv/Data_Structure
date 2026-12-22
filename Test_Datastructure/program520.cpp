#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;

class SinglyLL
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()
        {
            cout<<"Inside Default construtor..\n";
            first = NULL;
            iCount = 0;
        }

        
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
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

        void Display()
        {
            PNODE temp = NULL;
            cout<<"Element's of the LL are: "<<endl;
            temp = first;

            while(temp != NULL)
            {
                cout<<" | "<<temp->data<<" | -> ";
                temp = temp -> next;
            }
            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }

        void InsertAtPos(int iNo, int iPos)
        {
        //     PNODE newn = NULL;
        //     PNODE temp = NULL;
        //     int i = 0;
            
        //     if((iPos < 1) || (iPos > iCount + 1))
        //     {
        //         cout<<"Invalid Position...\n";
        //         return;
        //     }
            
        //     if(iPos == 1)
        //     {
        //         InsertFirst(iNo);
        //     }
        }

        void DeleteFirst()
        {}

        void DeleteLast()
        {}

        void DeleteAtPos(int iPos)
        {}
};

int main()
{
    // Object creation
    SinglyLL obj;
    int iRet = 0;
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's: "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's: "<<iRet<<endl;


    
    return EXIT_SUCCESS;
}