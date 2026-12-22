package Test_Datastructure;

class program550
{
    public static void main(String A[])
    {
        node obj = new node(12);
        System.out.println(obj.data);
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