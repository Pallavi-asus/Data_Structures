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
class program440
{
    public static void main(String A[])
    {
        int iRet = 0;

        SinglyLL obj = null;
        obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        //IMP
        obj = null;
        System.gc();

    }
}