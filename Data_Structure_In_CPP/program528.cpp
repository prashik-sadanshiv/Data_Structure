#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node * next;
    struct node * prev;
};

typedef struct node NODE;
typedef struct node * PNODE;

class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCL()
        {
            cout<<"DoublyCL object has been created.\n";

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
            newn -> prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
                last -> next = first;
                first -> prev = last;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
                newn -> prev = last;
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
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
                last = newn;
                first -> next = last;
                last -> prev = first;
            }
            else
            {
                last -> next = newn;
                newn -> prev = last;
                last = newn;
                first -> prev = newn;
                newn -> next = first;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            PNODE target = NULL;

            if(first == NULL)
            {
                cout<<"linked List is empty";
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                target = first;
                first = first -> next;
                
                first -> prev = last;
                last -> next = first;

                delete target;
            }
            iCount--;
        }
        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                cout<<"LL is empty...\n";
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                temp = last;
                last = last -> prev;
                last -> next = first;
                first -> prev = last;

                delete temp;
            }
        }
      
        
        void Display()
        {
            cout<<"Element's from the LL are: \n";

            PNODE temp = NULL;

            temp = first;
            do
            {
                cout<<" | "<<temp->data<<" | <=> ";
                temp = temp -> next;
            }while (temp != first);
            cout<<endl;
            
        }
        
        int Count()
        {
            return iCount;
        }


        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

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
                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }
                newn -> next = temp -> next;
                temp -> next -> prev = newn;

                temp -> next = newn;
                newn -> prev = temp;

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
                cout<<"Invalide position..\n";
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
                for(i = 1; i < iPos -1; i++)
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
    DoublyCL obj;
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

    // obj.DeleteFirst();
    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's are: "<<iRet<<endl;

    // obj.DeleteLast();
    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of Node's are: "<<iRet<<endl;

    obj.InsertAtPos(105, 5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's are: "<<iRet<<endl;


    obj.DeleteAtPos(5);
    
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node's are: "<<iRet<<endl;
    
    return EXIT_SUCCESS;
}