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
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
        {
            cout<<"SinglyCL object is created successfully.";
            first = NULL;
            last = NULL;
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
                last = newn;
            }
            else
            {
                newn -> next = first;
                first = newn;
                last -> next = newn;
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
                newn -> next = first;
                last = newn;
            }
            else
            {
                last -> next = newn;
                newn -> next = first;
                last = newn;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            if(first == NULL)
            {
                cout<<"LL is empty...";
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                PNODE temp = NULL;
            
                temp = first;
                first = first -> next;
                last -> next = first;

                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            if(first == NULL)
            {
                cout<<"LL is empty...\n";
                return;
            }
            if((first -> next) == NULL)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                PNODE temp = NULL;
                PNODE target = NULL;

                temp = first;
                while(temp -> next != last)
                {
                    temp = temp -> next;
                }
                target = temp -> next;
                last = temp;
                last -> next = first;

                delete target;

            }
        }

        void Display()
        {
            cout<<"Element from the SinglyCL are: "<<endl;
            PNODE temp = NULL;
            temp = first;
            do
            {
                cout<<" | "<<temp->data<<" | -> ";
                temp = temp -> next;    
            } while (temp != first);
            cout<<endl;
        }

        int Count()
        {
            return iCount;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;    
            int i = 0, iSize = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize))
            {
                cout<<"Invalid Position...\n";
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
                for(i = 1;i<iPos-1;i++)
                {
                    temp = temp -> next;
                }
                target = temp -> next;
                temp -> next = temp -> next -> next;

                delete target;

                iCount--;
            }

        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0, iSize = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize + 1))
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

                temp = first;
                for(i = 1; i < iPos -1; i++)
                {
                    temp = temp -> next;
                }
                newn -> next = temp -> next;
                temp -> next = newn;

                iCount++;
            }
        }
};

int main()
{
    SinglyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's : "<<iRet<<endl;


    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's : "<<iRet<<endl;


    // obj.DeleteFirst();

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's : "<<iRet<<endl;


    // obj.DeleteLast();

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's : "<<iRet<<endl;
    obj.InsertAtPos(105, 5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's : "<<iRet<<endl;
    
    obj.DeleteAtPos(5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's : "<<iRet<<endl;
    
    
    return EXIT_SUCCESS;
}