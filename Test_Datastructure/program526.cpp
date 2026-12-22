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
            cout<<"Object of DoublyLL get's created successfully.\n";

            first = NULL;
            iCount = 0;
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
                newn -> prev = first;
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
                newn -> prev = temp;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                cout<<"LL is empty...";
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;
                first = first -> next;
                first -> prev = NULL;
                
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
                cout<<"Linked list is empty..";
                return;
            }
            else if((first -> next) == NULL)
            {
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
                temp -> next = NULL;

                delete target;
            }
        }

        void Display()
        {
            PNODE temp = NULL;
            cout<<"Element's of doubly LL are: ";
            
            temp = first;
            cout<<"NULL <=>";
            while(temp != NULL)
            {
                cout<<" | "<<temp->data<<" | <=> ";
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
            PNODE temp = NULL;
            PNODE newn = NULL;
            int i = 0, iSize = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize+1))
            {
                cout<<"Invalid Position...\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iSize+1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;
                newn -> data = iNo;
                newn -> next = NULL;
                newn -> prev = NULL;

                temp = first;
                for(i = 1; i<iPos-1; i++)
                {
                    temp = temp -> next;
                }
                newn -> next = temp -> next;
                temp -> next -> prev = newn;

                newn -> prev = temp;
                temp -> next = newn;
            
                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0, iSize = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize))
            {
                cout<<"Invalid Position...";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iSize)
            {
                DeleteLast();
            }
            else
            {
                temp = first;
                for(i = 1; i<iPos -1; i++)
                {
                    temp = temp -> next;
                }
                target = temp -> next;
                temp -> next = temp -> next -> next;
                temp -> next -> prev = temp;

                delete target;
                iCount--;
            }
        }

};

int main()
{
    DoublyLL obj;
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


    obj.InsertAtPos(105, 5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's are: "<<iRet<<endl;


    obj.DeleteAtPos(5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's are: "<<iRet<<endl;

    // obj.DeleteFirst();

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's are: "<<iRet<<endl;

    // obj.DeleteLast();

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's are: "<<iRet<<endl;

    return EXIT_SUCCESS;
}