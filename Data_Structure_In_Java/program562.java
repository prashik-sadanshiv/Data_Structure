package Test_Datastructure;

class program562 
{
    public static void main(String A[])
    {
        SinglyLL obj1 = new SinglyLL();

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
    {}

    void InsertLast(int iNo)
    {}

    void InsertAtPos(int iNo, int iPos)
    {}

    void DeleteFirst()
    {}

    void DeleteLast()
    {}

    void DeleteAtPos(int iPos)
    {}

    void Display()
    {}

    int Count()
    {
        return iCount;
    }
}