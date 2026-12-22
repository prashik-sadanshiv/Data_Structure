package Test_Datastructure;

class program564 
{
    public static void main(String A[])
    {
        SinglyCL obj = new SinglyCL();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
        
        // obj.Display();
        // iRet = obj.Count();
        // System.out.println("Number of Node's are: "+iRet);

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


        // obj.DeleteFirst();
        // obj.Display();
        // iRet = obj.Count();
        // System.out.println("Number of Node's are: "+iRet);

        // obj.DeleteLast();
        // obj.Display();
        // iRet = obj.Count();
        // System.out.println("Number of Node's are: "+iRet);
    }    
}

class Node
{
    public int data;
    public Node next;

    public Node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyCL
{
    public int iCount;
    public Node first;
    public Node last;

    public SinglyCL()
    {
        System.out.println("Object of SinglyCL is created successfully.");
        this.iCount = 0;
        this.first = null;
        this.last = null;
    }

    void InsertFirst(int iNo)
    {
        Node newn = null;

        newn = new Node(iNo);

        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            last.next = newn;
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
            last = newn;
        }
        // else if(first == last)
        else
        {
            last.next = newn;
            last = newn;

            newn.next = first;
        }
        iCount++;
    }

    void Display()
    {
        System.out.println("Element's of SinglyCL are: ");
        Node temp = null;
        temp = first;
        do
        {
            System.out.print("| " + temp.data + " | <-> ");
            temp = temp.next;

        }while(temp != first);
        System.out.println();
    }

    int Count()
    {
        return iCount;
    }

    void InsertAtPos(int iNo, int iPos)
    {
        Node newn = null;
        int i = 0, iSize = 0;

        iSize = Count();
        newn = new Node(iNo);

        if((iPos < 1) || (iPos > iSize+1))
        {
            System.out.println("Inavlid Position...");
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
            Node temp = null;
            temp = first;
            for(i = 1; i < iPos -1; i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    void DeleteFirst()
    {
        if(first == null && last == null)
        {
            System.out.println("LL is empty.");
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;
            last.next = first;
        }
        iCount--;
    }

    void DeleteLast()
    {
        if(first == null && last == null)
        {
            System.out.println("LL is empty...");
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            Node temp = null;
            
            temp = first;
            do
            {
                temp = temp.next;

            }while(temp.next.next != last);

            last = temp.next;
            last.next = first;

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
            System.out.println("Invalid Position...\n");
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
                temp = temp.next;
            }
            temp.next = temp.next.next;

            iCount--;
        }
    }
}