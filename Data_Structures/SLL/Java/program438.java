class node
{
    public int data;
    public node next;
}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object of Singly LL is created");
        this.first = null;
        this.iCount = 0;
    }
    public void InsertFirst(int no)
    {}
    public void InsertLast(int no)
    {}
    public void InsertAtPos(int no,int pos)
    {}
    public void DeleteFirst()
    {}
    public void DeleteLast()
    {}
    public void DeleteAtPos()
    {}
    public void Display()
    {}
    public int Count()
    {
        return this.iCount;
    }

}
class program438
{
    public static void main(String A[])
    {
        SinglyLL obj = null;

        obj = new SinglyLL();

    }
}