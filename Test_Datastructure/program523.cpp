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
            cout<<"object of SinglyLL get's created successfully.\n";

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
            PNODE temp = NULL;

            newn = new NODE;
            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else if(first -> next == NULL)
            {
                first -> next = newn;
            }
            else
            {
                temp = first;
                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp -> next = newn;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"LL is empty";
                return;
            }
            else if(first -> next == NULL)
            {
                cout<<"Only one node was present";
                delete first;
                first = NULL;
            }
            else 
            {
                temp = first;
                first = first -> next;
                delete temp;
            }
            iCount--;
            
        }

        void DeleteLast()
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            if(first == NULL)
            {
                cout<<"LL is empty.\n";
                return;
            }
            else if(first -> next == NULL)
            {
                cout<<"Only one node was present.\n";
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;
                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next;
                }
                target = temp -> next;
                delete target;

                temp -> next = NULL;
            }
            iCount--;
        }

        void Display()
        {
            PNODE temp = NULL;
            temp = first;
            cout<<"Element's of LL are: ";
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
        {}

        void DeleteAtPos(int iPos)
        {}
};


int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's are: "<<iRet<<endl;

    
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();

    cout<<"Number of Node's are: "<<iRet<<endl;


    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();

    cout<<"Number of Node's are: "<<iRet<<endl;


    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();

    cout<<"Number of Node's are: "<<iRet<<endl;
    return EXIT_SUCCESS;
}