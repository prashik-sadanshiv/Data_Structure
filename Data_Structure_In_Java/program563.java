package Test_Datastructure;

class program563 
{
    public static void main(String A[])
    {
        SinglyLL obj = new SinglyLL();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are:"+iRet);


        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are:"+iRet);


        // obj.DeleteFirst();
        // obj.Display();
        // iRet = obj.Count();
        // System.out.println("Number of Node's are:"+iRet);

        // obj.DeleteLast();
        // obj.Display();
        // iRet = obj.Count();
        // System.out.println("Number of Node's are:"+iRet);

        obj.InsertAtPos(105, 5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are:"+iRet);


        obj.DeleteAtPos(5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are:"+iRet);

    }    
}

class node
{
    public int data;
    public node next;

    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        this.first = null;
        this.iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    void InsertLast(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else if(first.next == null)
        {
            first.next = newn;
        }
        else
        {
            node temp = null;
            temp = first;
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }


    void DeleteFirst()
    {
        
        if(first == null)
        {
            System.out.println("LL is empty.");
            return;
        }
        else if(first.next == null)
        {
            first = null; 
        }
        else
        {
            first = first.next;
        }
        iCount--;
    }

    void DeleteLast()
    {
        node temp = null;

        if(first == null)
        {
            System.out.println("LL is empty..");
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            temp = first;
            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            temp.next = null;
        }
        iCount--;
    }

   
    void Display()
    {
        System.out.println("Element's of LL are: ");
        node temp = null;
        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        System.out.println("");

    }

    int Count()
    {
        return iCount;
    }


    void InsertAtPos(int iNo, int iPos)
    {
        node newn = null;
        node temp = null;

        newn = new node(iNo);
        int i = 0, iSize = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize + 1))
        {
            System.out.println("Invalid Position..");
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iSize + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;
            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }

    }

    void DeleteAtPos(int iPos)
    {
        node temp = null;
        node target = null;

        int i = 0, iSize = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize))
        {
            System.out.println("Invalidd Position...");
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
            for(i = 1; i < iPos-1; i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;

            iCount--;
        }
        
    }
}