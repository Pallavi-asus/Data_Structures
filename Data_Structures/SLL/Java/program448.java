//  COMPLETE SINGLYLL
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
    private node first;
    private int iCount;

    public SinglyLL()
    {
        System.out.println("Object of Singly LL is created");
        this.first = null;
        this.iCount = 0;
    }
    public void InsertFirst(int no)
    {
        node newn = null;
        newn = new node(no);   //changed code

        newn.next = this.first;
        this.first = newn;

        this.iCount++;
    }
    public void InsertLast(int no)
    {
        node newn = null;
        node temp = null;

        newn = new node(no);

        if(this.iCount == 0)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;
            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        this.iCount++;
    }
    
    public void DeleteFirst()
    {
        if(iCount == 0)
        {
            return;
        }
        else if(iCount == 1)
        {
            this.first = null;
        }
        else
        {
            this.first = this.first.next;
        }
        this.iCount--;
        System.gc();
    }
    public void DeleteLast()
    {
        node temp = null;
        if(iCount == 0)
        {
            return;
        }
        else if(iCount == 1)
        {
            this.first = null;
        }
        else
        {
            temp = this.first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next = null;
        }
        this.iCount--;
        System.gc();
    }
    public void Display()
    {
        node temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.print("|"+temp.data+"|->");
            temp = temp.next;
        }
        System.out.println("null");
    }
    public int Count()
    {
        return this.iCount;
    }
    public void InsertAtPos(int no,int pos)
    {
        node temp = null;
        node newn = null;

        
        int iCnt = 0;
        if(pos<1 || pos > this.iCount +1)
        {
            System.out.println("Inavlid Position");
            return;
        }
        if(pos == 1)
        {
            this.InsertFirst(no);
        }
        else if(pos == this.iCount+1)
        {
            this.InsertLast(no);
        }
        else
        {
            newn = new node(no);
            temp = first;
            for(iCnt = 1 ; iCnt <pos-1;iCnt++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next = newn;

            this.iCount++;

        }
        
    }
    public void DeleteAtPos(int pos)
    {
        node temp = null;
        int iCnt = 0;
        if(pos<1 || pos > this.iCount)
        {
            System.out.println("Inavlid Position");
            return;
        }
        if(pos == 1)
        {
            this.DeleteFirst();
        }
        else if(pos == this.iCount+1)
        {
            this.DeleteLast();
        }
        else
        {
            temp = first;
            for(iCnt = 1 ; iCnt <pos-1;iCnt++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            System.gc();

            this.iCount--;
        }
    }

}
class program448
{
    public static void main(String A[])
    {
        int iRet = 0;

        SinglyLL obj = null;
        obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        obj.DeleteFirst();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        obj.DeleteLast();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        obj.InsertAtPos(105,4);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        obj.DeleteAtPos(4);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of Nodes are :"+iRet);

        //IMP
        obj = null;
        System.gc();

    }
}
