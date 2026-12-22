class program567 
{
    public static void main(String A[])
    {
        DoublyLL obj = new DoublyLL();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are: "+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are: "+iRet);


        obj.InsertAtPos(105, 5);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are: "+iRet);

        obj.DeleteAtPos(5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Node's are: "+iRet);
    }    
}

class Node
{
    public int data;
    public Node next;
    public Node prev;

    public Node(int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;
    }
}

class DoublyLL
{
    public int iCount;
    public Node first;

    public DoublyLL()
    {
        System.out.println("object of DoublyLL is created successfully...");
        this.iCount = 0;
        this.first = null;
    }

    void InsertFirst(int iNo)
    {
        Node newn = null;

        newn = new Node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;

            first = newn;
        }
        iCount++;
    }

    void InsertLast(int iNo)
    {
        Node newn = null;

        newn = new Node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else if(first.next == null)
        {
            first.next = newn;
            newn.prev = first;
        }
        else
        {
            Node temp = null;
            temp = first;
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;
        }
        iCount++;
    }

    void Display()
    {
        System.out.println("Element of LL are: ");
        Node temp = null;
        temp = first;
        System.out.print("NULL <=> ");
        while(temp != null)
        {
            System.out.print("| "+ temp.data +" | <=> ");
            temp = temp.next;
        }
        System.out.println("NULL");

    }

    int Count()
    {
        return iCount;
    }

    void InsertAtPos(int iNo, int iPos)
    {
        Node newn = null;
        Node temp = null;

        int i = 0, iSize = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize + 1))
        {
            System.out.println("Invalid position..");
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
            newn = new Node(iNo);

            temp = first;
            for(i = 1;i < iPos - 1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;

            newn.prev = temp;
            temp.next= newn;

            iCount++;
        }
    }

    void DeleteFirst()
    {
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
            first = first.next;
            first.prev = null;
        }
        iCount--;

    }

    void DeleteLast()
    {
        Node temp = null;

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

            iCount--;
        }
    }

    void DeleteAtPos(int iPos)
    {
        Node temp = null;
        int i = 0, iSize = 0;

        iSize = Count();

        if((iPos < 1) || (iPos > iSize))
        {
            System.out.println("Invalid Position..");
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
            for(i = 1; i<iPos-1; i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            temp.next.prev = temp;

            iCount--;
        }
    }   
}

