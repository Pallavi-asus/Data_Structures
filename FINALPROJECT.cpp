////////////////////////////////////////////////////////////////////////////////////
//                        GENRALISED DATA STRUCTURE LIBRARY
////////////////////////////////////////////////////////////////////////////////////
/*
    Type                   NAME OF CLASS FOR NODE    NAME OF CLASS FOR FUNCTIONALITY

    SinglyLinear           SinglyLLnode              SinglyLL
    SinglyCircular         SinglyCLLnode             SinglyCLL
    DoublyLinear           DoublyLLLnode             DoublyLLL
    DoublyCircular         DoublyCLLnode             DoublyCLL

*/

#include<iostream>
using namespace std;

/////////////////////////////////////////////////////////////////////////////////////
//                   SINGLY LINEAR LINKED LIST USING GENERIC APPROACH 
/////////////////////////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        SinglyLLLnode
//  Description:       Used to create a Singly Linear node in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
///////////////////////////////////////////////////////////////////////////////////
class SinglyLLLnode
{
    public:
        T data;
        SinglyLLLnode<T> *next;

        SinglyLLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
        }
};

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        SinglyLLL
//  Description:       Used to perform Input Output Operations on 
//                     Singly Linear Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
////////////////////////////////////////////////////////////////////////////////////
template <class T>
class SinglyLLL
{
    private:
        SinglyLLLnode<T> * first;
        int iCount;
        
    public:
        SinglyLLL();
        void InsertFirst(T );
        void InsertLast(T);
        void DeleteFirst();
        void DeleteLast();
        void InsertAtPos(T, int);
        void DeleteAtPos(int );
        void Display();
        int Count();
};

///////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     SinglyLLL
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used allocate resources
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
//////////////////////////////////////////////////////////////////////////////////
template <class T>
SinglyLLL<T> ::SinglyLLL()
{
    cout<<"Object of SinglyLL gets created.\n";
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::InsertFirst(T no)
{
    SinglyLLLnode<T> * newn = NULL;

    newn = new SinglyLLLnode<T> (no);

    newn -> next = this->first;    
    this->first = newn;
    
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::InsertLast(T no)
{
    SinglyLLLnode<T> * newn = NULL;
    SinglyLLLnode<T> * temp = NULL;

    newn = new SinglyLLLnode<T>(no);

    if(this->iCount == 0) 
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp-> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    SinglyLLLnode<T>* temp = NULL;
    if(this->first == NULL)
    {
        return;
    }
    else if(this->first -> next == NULL) //if(this->iCount ==1)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first ;
        this->first = this->first -> next;
        delete temp;
    }
    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::DeleteLast()
{
    SinglyLLLnode<T> * temp = NULL;
    if(this->first == NULL)
    {
        return;
    }
    else if(this->first -> next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;
        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }
        delete temp -> next;
        temp -> next = NULL;
    }
    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertAtPos
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at specific Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::InsertAtPos(T no, int pos)
{
    SinglyLLLnode<T> * newn = NULL;
    SinglyLLLnode<T> * temp = NULL;
    int iCnt = 0;

    if(pos<1 || pos > this->iCount+1)
    {
        cout<<"Inavlid Position";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new SinglyLLLnode<T>(no);
        temp = this->first;
        for(iCnt = 1 ; iCnt < pos-1 ; iCnt++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp-> next = newn;

        this->iCount++;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteAtPos
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to Delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::DeleteAtPos(int pos)
{
    SinglyLLLnode<T> * temp = NULL;
    SinglyLLLnode<T> * target = NULL;
    int iCnt = 0;

    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Inavlid Position";
        return;
    }
    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;
        for(iCnt = 1 ; iCnt < pos-1 ; iCnt++)
        {
            temp = temp -> next;
        }  

        target = temp->next;
        temp -> next = target-> next;
        delete target;

        this->iCount--;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Display
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to Display Nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyLLL<T> ::Display()
{
    SinglyLLLnode<T> * temp = NULL;
    int iCnt = 0;
    temp = this->first;
    
    for( iCnt  = 1 ; iCnt <= this->iCount; iCnt++) 
    {
        cout<<"|"<<temp-> data<<"|->";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Count
//  Input:             Nothing
//  Output:            returns count of nodes
//  Description:       Used to count nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
int SinglyLLL<T>::Count()
{
    return this->iCount;
}

/////////////////////////////////////////////////////////////////////////////////
//             DOUBLYY LINEAR LINKED LIST USING GENERIC APPROACH 
/////////////////////////////////////////////////////////////////////////////////

#pragma pack(1)
////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        DoublyLLLnode
//  Description:       Used to create a Doubly Linear node in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
///////////////////////////////////////////////////////////////////////////////////
template<class T>
class DoublyLLnode
{
    public:
        T  data;
        DoublyLLnode *next;
        DoublyLLnode *prev;

        DoublyLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->prev = NULL;
        }

};

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        DoublyLLL
//  Description:       Used to perform Input Output Operations on 
//                     Doubly Linear Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
////////////////////////////////////////////////////////////////////////////////////
template<class T>
class DoublyLLL
{
    private:
        DoublyLLnode<T> *first;
        int iCount;
    public:
        DoublyLLL();
        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T,int);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};

///////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     SinglyLLL
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used allocate resources
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
//////////////////////////////////////////////////////////////////////////////////
template<class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Linked Gets Created";
    this->first = NULL;
    this->iCount = 0;
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: InsertFirst(T no)
{
    DoublyLLnode<T> *newn = NULL;

    newn = new DoublyLLnode<T>(no);

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: InsertLast(T no)
{
    DoublyLLnode<T> *newn = NULL;
    DoublyLLnode<T> *temp = NULL;

    newn = new DoublyLLnode<T>(no);

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;
        while(temp -> next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
        
    }
    this->iCount++;
    
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertAtPos
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at specific Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: InsertAtPos(T no ,int pos)
{
    DoublyLLnode<T> *temp = NULL;
    DoublyLLnode<T> *newn = NULL;
    int iCnt = 0;

    if((pos<1) || (pos>this->iCount+1))
    {
        cout<<"Position is Invalid";
        return;
    }
    if(pos ==1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new DoublyLLnode<T>(no);
        temp = this->first;

        for(iCnt = 1 ; iCnt < pos-1 ;iCnt++)
        {
            temp = temp -> next;
        }
        newn->next = temp -> next;
        temp->next-> prev = newn;
        temp->next = newn;
        newn->prev = temp;
        this->iCount++;
    }
    
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: DeleteFirst()
{

    if(this->first == NULL)
    {
        cout<<"Linked List is empty";
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        this->first = this->first->next;
        delete this->first->prev;
        this->first->prev = NULL;
    }
    this->iCount--;
    

}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: DeleteLast()
{
    DoublyLLnode<T> *temp = NULL;
    if(this->first == NULL)
    {
        cout<<"Linked List is empty";
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp -> next = NULL;
    }
    this->iCount--;
    
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteAtPos
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to Delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: DeleteAtPos(int pos)
{
    DoublyLLnode<T> *temp = NULL;
    int iCnt = 0;

    if((pos<1) || (pos > this->iCount))
    {
        cout<<"Position is Invalid";
        return;
    }
    if(pos ==1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;

        for(iCnt = 1 ; iCnt < pos-1 ;iCnt++)
        {
            temp = temp -> next;
        }

        temp->next = temp->next->next;
        delete(temp->next->prev);
        temp->next->prev = temp;

        this->iCount--;
    }
    
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Display
//  Input:             Nothing
//  Output:            Nodes of Linked List
//  Description:       Used to Display Nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyLLL<T>:: Display()
{
    DoublyLLnode<T> *temp = NULL;
    temp = this->first;

    cout<<"\nNULL<=>";
    while(temp != NULL)
    {
        cout<<"|"<<temp->data<<"|<=>";
        temp = temp -> next;
    }
    cout<<"NULL\n";
}
/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Count
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to count nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template<class T>
int DoublyLLL<T>:: Count()
{
    return this->iCount;
}

////////////////////////////////////////////////////////////////////////////////
//              SINGLY CIRCULAR LINKED LIST USING GENERIC APPROACH 
////////////////////////////////////////////////////////////////////////////////

#pragma pack(1)

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        SinglyCLLnode
//  Description:       Used to create a Singly Circular node in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
///////////////////////////////////////////////////////////////////////////////////
template <class T>
class SinglyCLLnode
{
    public:
        T data;
        struct SinglyCLLnode *next;
        struct SinglyCLLnode *last;

        SinglyCLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->last = NULL;
        }
};

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        DoublyLLL
//  Description:       Used to perform Input Output Operations on 
//                     Doubly Linear Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
////////////////////////////////////////////////////////////////////////////////////
template <class T>
class SinglyCLL
{
    private:
        SinglyCLLnode<T> *first;
        SinglyCLLnode<T> *last;
        int iCount;

    public:    
        SinglyCLL();

        void InsertFirst(T);

        void InsertLast(T);

        void InsertAtPos(T , int );

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int );

        void Display();

        int Count();
};
///////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     SinglyCLL
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used allocate resources
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
//////////////////////////////////////////////////////////////////////////////////
template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout<<"Object of SinglyCLL gets created.\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    SinglyCLLnode<T> *newn = NULL;

    newn = new SinglyCLLnode<T>(no);

    if(first == NULL || last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        newn-> next = this->first;
        this->first = newn;
    }
    this->last -> next = this->first;

    this->iCount++;

}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::InsertLast(T no)
{
    SinglyCLLnode<T> *newn = NULL;

    newn = new SinglyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else 
    {
        this->last->next = newn;
        this->last = newn;
    }
    this->last -> next = first;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertAtPos
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at specific Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::InsertAtPos(T no, int pos)
{
    SinglyCLLnode<T> *temp = NULL;
    SinglyCLLnode<T> *newn = NULL;
    int iCnt = 0;

    if(pos<1 || pos > iCount+1)
    {
        cout<<"Inavlid Position\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new SinglyCLLnode<T>(no);

        temp = this->first;
        for(iCnt = 1; iCnt <= pos-1 ; iCnt++)
        {
            temp = temp-> next ;
            iCnt++;
        }

        newn -> next = temp -> next;
        temp->next = newn;
        last->next = this->first;

        iCount++;
    }



}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    SinglyCLLnode<T> *temp = NULL;
    if(this->first == NULL &&  this->last == NULL)
    {
        cout<<"Linked List is Empty";
        return;
    }
    else if(this->first == this->last)
    {
        free(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;
        free(temp);
        this->last->next = this->first;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::DeleteLast()
{
    SinglyCLLnode<T> *temp = NULL;
    if(this->first == NULL &&  this->last == NULL)
    {
        cout<<"Linked List is Empty";
        return;
    }
    else if(this->first == this->last)
    {
        free(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        temp = this->first;
        while(temp->next != this->last)
        {
            temp = temp -> next;
        }
        free(this->last);
        this->last = temp;
        this->last->next = this->first;
    }

    iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteAtPos
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to Delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    SinglyCLLnode<T> *temp = NULL;
    SinglyCLLnode<T> *target = NULL;
    int iCnt = 0;

    if(pos<1 || pos > iCount)
    {
        cout<<"Inavlid Position\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;
        for(iCnt = 1; iCnt <= pos-1 ; iCnt++)
        {
            temp = temp-> next ;
            iCnt++;
        }
        target = temp->next;
        temp->next = target->next;
        free(target);

        this->iCount--;

    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Display
//  Input:             Nothing
//  Output:            Nodes of Linked List
//  Description:       Used to Display Nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void SinglyCLL<T>::Display()
{
    do
    {
        printf("|%d|->",this->first -> data);
        this->first = this->first -> next;
    } while (this->first != this->last -> next);

    printf("\n");
}


/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Count
//  Input:             Nothing
//  Output:            returns count of nodes
//  Description:       Used to count nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
int SinglyCLL<T>::Count()
{
    return this->iCount;
}

////////////////////////////////////////////////////////////////////////////////
//            DOUBLY CIRCULAR LINKED LIST USING GENERIC APPROACH 
////////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        DoublyCLLnode
//  Description:       Used to create a Doubly Circular node in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
///////////////////////////////////////////////////////////////////////////////////
template <class T>
class DoublyCLLnode
{
    public:
        int data;
        struct DoublyCLLnode<T> *next;
        struct DoublyCLLnode<T> *prev;

        DoublyCLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->prev = NULL;
        }

};

////////////////////////////////////////////////////////////////////////////////////
//
//  Class Name:        DoublyCLL
//  Description:       Used to perform Input Output Operations on 
//                     Doubly Circular Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
////////////////////////////////////////////////////////////////////////////////////
template <class T>
class DOUBLYCLL
{
    private:
        DoublyCLLnode<T> *first;
        DoublyCLLnode<T> *last;
        int iCount;

    public:    
        DOUBLYCLL();

        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T , int );
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};
///////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DoublyCLL
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used allocate resources
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
//////////////////////////////////////////////////////////////////////////////////
template <class T>
DOUBLYCLL<T>::DOUBLYCLL()
{
    cout<<"Object of DOUBLYCLL gets created.\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::InsertFirst(T no)
{
    DoublyCLLnode<T> *newn = NULL;

    newn = new DoublyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
        
        last->next = this->first;

    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::InsertLast(T no)
{
    DoublyCLLnode<T> *newn = NULL;

    newn = new DoublyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        this->first = newn;
        this->last = newn;
    }
    else    // LL contains one or more
    {
        this->last->next = newn;
        newn->prev = this->last;
        this->last = newn;
    }

    this->last->next = first;
    this->first->prev = this->last;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     InsertAtPos
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to insert node at specific Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::InsertAtPos(T no, int pos)
{
    DoublyCLLnode<T> *temp = NULL;
    DoublyCLLnode<T> *newn = NULL;
    int iCnt = 0;


    if(pos < 1 || pos > iCount+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new DoublyCLLnode<T>(no);

        temp = this->first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteFirst
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node at first Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::DeleteFirst()
{
    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        return;
    }
    else if(this->first == this->last)    // LL contains 1 node
    {
        delete(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        this->first = this->first ->next;
        delete(this->first->prev);

        this->last->next = this->first;
        this->first->prev = this->last;
    }
    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteLast
//  Input:             Data of Node
//  Output:            Nothing
//  Description:       Used to delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::DeleteLast()
{
    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        return;
    }
    else if(this->first == this->last)    // LL contains 1 node
    {
        delete(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        this->last = (this->last)->prev;
        delete(this->last->next);
        
        (this->last)->next = this->first;
        (this->first)->prev = this->last;
    }    
    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     DeleteAtPos
//  Input:             Nothing
//  Output:            Nothing
//  Description:       Used to Delete node from last Position
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::DeleteAtPos(int pos)
{
    DoublyCLLnode<T> *temp = NULL;
    int iCnt = 0;

    if(pos < 1 || pos > iCount)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        delete(temp->next->prev);
        temp->next->prev = temp;
        iCount--;
    }
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Display
//  Input:             Nothing
//  Output:            Nodes of Linked List
//  Description:       Used to Display Nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
void DOUBLYCLL<T>::Display()
{
    if(this->first == NULL && this->last == NULL)   // LL is empty
    {
        printf("Linked List is empty\n");
        return;
    }

    printf(" <=> ");
    
    do
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }while(first != last->next);
    
    printf("\n");
}

/////////////////////////////////////////////////////////////////////////////////
//
//  Function Name:     Count
//  Input:             Nothing
//  Output:            returns count of nodes
//  Description:       Used to count nodes in Linked List
//  Author:            Pallavi Sable
//  Date:              06/01/2026
//
/////////////////////////////////////////////////////////////////////////////////
template <class T>
int DOUBLYCLL<T>::Count()
{
    return this->iCount;
}
/////////////////////////////////////////////////////////////
// END OF LIBRARY
/////////////////////////////////////////////////////////////
#include <iostream>
using namespace std;
int main()
{
    int iChoice = 0;
    int iOp = 0;
    int iValue = 0;
    int iPos = 0;
    int iRet = 0;

    SinglyLLL<int> *slobj = new SinglyLLL<int>();
    SinglyCLL<int> *scobj = new SinglyCLL<int>();
    DoublyLLL<int> *dlobj = new DoublyLLL<int>();
    DOUBLYCLL<int> *dcobj = new DOUBLYCLL<int>();

    cout<<"---------------------------------------------------------\n";
    cout<<"--------------- DATA STRUCTURE LIBRARY ------------------\n";
    cout<<"---------------------------------------------------------\n";

    cout<<"--------Choose the Linked List you want to work on-------\n";
    cout<<"--------1. Singly Linear Linked List---------------------\n";
    cout<<"--------2. Singly Circular Linked List-------------------\n";
    cout<<"--------3. Doubly Linear Linked List---------------------\n";
    cout<<"--------4. Doubly Circular Linked List-------------------\n";
    cout<<"--------0. Exit------------------------------------------\n";
    cin>>iChoice;

    while(iChoice != 0)
    {
        cout<<"\nChoose Operation\n";
        cout<<"----------------1. Insert First--------------------------\n";
        cout<<"----------------2. Insert Last---------------------------\n";
        cout<<"----------------3. Insert At Position--------------------\n";
        cout<<"----------------4. Delete First--------------------------\n";
        cout<<"----------------5. Delete Last---------------------------\n";
        cout<<"----------------6. Delete At Position--------------------\n";
        cout<<"----------------7. Display-------------------------------\n";
        cout<<"----------------8. Count---------------------------------\n";
        cout<<"----------------0. Change Linked List--------------------\n";
        cin>>iOp;

////////////////////////////////////////////////////////////////////////////////
//                           SINGLY LINEAR LINKED LIST
////////////////////////////////////////////////////////////////////////////////
        if(iChoice == 1)
        {
            switch(iOp)
            {
                case 1:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    slobj->InsertFirst(iValue);
                    break;

                case 2:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    slobj->InsertLast(iValue);
                    break;

                case 3:
                    cout<<"Enter value and position : ";
                    cin>>iValue>>iPos;
                    slobj->InsertAtPos(iValue, iPos);
                    break;

                case 4:
                    slobj->DeleteFirst();
                    break;

                case 5:
                    slobj->DeleteLast();
                    break;

                case 6:
                    cout<<"Enter position : ";
                    cin>>iPos;
                    slobj->DeleteAtPos(iPos);
                    break;

                case 7:
                    slobj->Display();
                    break;

                case 8:
                    iRet = slobj->Count();
                    cout<<"Number of nodes are : "<<iRet<<"\n";
                    break;
            }
        }

////////////////////////////////////////////////////////////////////////////////
//                          SINGLY CIRCULAR LINKED LIST
////////////////////////////////////////////////////////////////////////////////
        else if(iChoice == 2)
        {
            switch(iOp)
            {
                case 1:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    scobj->InsertFirst(iValue);
                    break;

                case 2:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    scobj->InsertLast(iValue);
                    break;

                case 3:
                    cout<<"Enter value and position : ";
                    cin>>iValue>>iPos;
                    scobj->InsertAtPos(iValue, iPos);
                    break;

                case 4:
                    scobj->DeleteFirst();
                    break;

                case 5:
                    scobj->DeleteLast();
                    break;

                case 6:
                    cout<<"Enter position : ";
                    cin>>iPos;
                    scobj->DeleteAtPos(iPos);
                    break;

                case 7:
                    scobj->Display();
                    break;

                case 8:
                    cout<<"Number of nodes are : "<<scobj->Count()<<"\n";
                    break;
            }
        }

////////////////////////////////////////////////////////////////////////////////
//                      DOUBLY LINEAR LINKED LIST
////////////////////////////////////////////////////////////////////////////////
        else if(iChoice == 3)
        {
            switch(iOp)
            {
                case 1:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    dlobj->InsertFirst(iValue);
                    break;

                case 2:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    dlobj->InsertLast(iValue);
                    break;

                case 3:
                    cout<<"Enter value and position : ";
                    cin>>iValue>>iPos;
                    dlobj->InsertAtPos(iValue, iPos);
                    break;

                case 4:
                    dlobj->DeleteFirst();
                    break;

                case 5:
                    dlobj->DeleteLast();
                    break;

                case 6:
                    cout<<"Enter position : ";
                    cin>>iPos;
                    dlobj->DeleteAtPos(iPos);
                    break;

                case 7:
                    dlobj->Display();
                    break;

                case 8:
                    cout<<"Number of nodes are : "<<dlobj->Count()<<"\n";
                    break;
            }
        }

////////////////////////////////////////////////////////////////////////////////
//                            DOUBLY CIRCULAR LINKED LIST
////////////////////////////////////////////////////////////////////////////////
        else if(iChoice == 4)
        {
            switch(iOp)
            {
                case 1:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    dcobj->InsertFirst(iValue);
                    break;

                case 2:
                    cout<<"Enter value : ";
                    cin>>iValue;
                    dcobj->InsertLast(iValue);
                    break;

                case 3:
                    cout<<"Enter value and position : ";
                    cin>>iValue>>iPos;
                    dcobj->InsertAtPos(iValue, iPos);
                    break;

                case 4:
                    dcobj->DeleteFirst();
                    break;

                case 5:
                    dcobj->DeleteLast();
                    break;

                case 6:
                    cout<<"Enter position : ";
                    cin>>iPos;
                    dcobj->DeleteAtPos(iPos);
                    break;

                case 7:
                    dcobj->Display();
                    break;

                case 8:
                    cout<<"Number of nodes are : "<<dcobj->Count()<<"\n";
                    break;
            }
        }

        if(iOp == 0)
        {
            cout<<"\nChoose Linked List Again : ";
            cin>>iChoice;
        }
    }

    cout<<"\nThank you for using Data Structure Library\n";

    delete slobj;
    delete scobj;
    delete dlobj;
    delete dcobj;

    return 0;
}


