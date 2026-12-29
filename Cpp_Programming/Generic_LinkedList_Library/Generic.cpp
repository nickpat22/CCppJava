#include<iostream>
using namespace std;

#pragma pack (1)
template < class T >
struct Snode 
{
    T data;
    struct Snode<T> *next;
};

#pragma pack (1)
template < class T >
struct Dnode 
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

#pragma pack (1)
template < class T >
class SinglyLL
{
    public :
        struct Snode<T> * first;
        int iCount;

        SinglyLL()
        {
            // object gets created.
            first = NULL;
            iCount = 0;
        
        }
        void InsertFirst(T iNo);
        void DeleteFirst();
        void InsertLast(T iNo);
        void DeleteLast();
        int Count()
        {
            return iCount;
        }
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
        void Display();

};

#pragma pack (1)
template <class T>
class SinglyCL
{
    public :
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;

        SinglyCL()
        {
            // object gets created.
            first = NULL;
            last = NULL;
            iCount = 0;
        
        }
        void InsertFirst(T iNo);
        void DeleteFirst();
        void InsertLast(T iNo);
        void DeleteLast();
        int Count()
        {
            return iCount;
        }
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
        void Display();

};

#pragma pack (1)
template <class T>
class DoublyCL
{
    public :
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

        DoublyCL()
        {
            // object gets created.
            first = NULL;
            last = NULL;
            iCount = 0;
        
        }
        void InsertFirst(T iNo);
        void DeleteFirst();
        void InsertLast(T iNo);
        void DeleteLast();
        int Count()
        {
            return iCount;
        }
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
        void Display();

};

#pragma pack (1)
template < class T >
class DoublyLL
{
    public :
        struct Dnode<T> * first;
        int iCount;

        DoublyLL()
        {
            // object gets created.
            first = NULL;
            iCount = 0;
        
        }
        void InsertFirst(T iNo);
        void DeleteFirst();
        void InsertLast(T iNo);
        void DeleteLast();
        int Count()
        {
            return iCount;
        }
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
        void Display();

};

// Singly LL
template <class T>
void SinglyLL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    struct Snode<T> * temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else
    {
        temp = first;
        first = first->next;
        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    newn = new Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;

    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;

    }
    iCount++;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete (temp->next);
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        struct Snode<T> * newn = NULL;
        newn = new Snode <T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> * target = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLL<T> :: Display()
    {
        struct Snode<T> * temp = NULL;

        temp = first;
        while(temp != NULL)
        {
            cout<<"| "<<temp->data<<" | ->";
            temp = temp->next; 
        }
        cout<<" NULL\n";
    }

// Singly CL

template<class T>
void SinglyCL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T> :: DeleteFirst()
{
    struct Snode<T> * temp = NULL;
    if(first == NULL && last == NULL)
    {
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
        temp = first;
        first = first->next;
        delete temp;
        
        last->next = first;

    }
    iCount--;
}

template <class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;

    }
    else
    {
        last->next = newn;
        last = newn;

    }
    last->next = first;

    iCount++;
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete(temp->next);
        last = temp;

        last->next = first;

    }
    iCount--;
}


template<class T>
void SinglyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        struct Snode<T> * newn = NULL;
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> * target = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template < class T >
void SinglyCL<T> :: Display()
{
    struct Snode<T> * temp = NULL;

    temp = first;

    if(first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        cout<<"| "<<temp->data<<" | ->";
        temp = temp->next; 
    }while(temp != last->next);
    cout<<" \n";
}


// Doubly CL

template<class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;
    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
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
        first = first->next;
        delete first->prev;
        
        last->next = first;
        first->prev = last;

    }
    iCount--;
}

template <class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;
    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;

    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;

    }
    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    if(first == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete first->prev;

        last->next = first;
        first->prev = last;
    }
    iCount--;
}


template<class T>
void DoublyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        struct Dnode<T> * newn = NULL;
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
        newn->prev = temp;
        newn->next->prev = newn;

        iCount++;
    }
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> * target = NULL;
    struct Dnode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
}

template < class T >
void DoublyCL<T>::Display()
{
    struct Dnode<T> * temp = NULL;

    temp = first;

    if(first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        cout<<"| "<<temp->data<<" | ->";
        temp = temp->next; 
    }while(temp != last->next);
    cout<<" \n";
}

// DoublyLL

template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;
    newn = new Dnode <T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode<T> * temp = NULL;
    if(first == NULL )
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;
        first = first->next;
        first->prev = NULL;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * temp = NULL;
    newn = new Dnode <T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;

    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;

    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> * temp = NULL;
    if(first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete (temp->next);
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        struct Dnode<T> * newn = NULL;
        newn = new Dnode <T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        
        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> * target = NULL;
    struct Dnode<T> * temp = NULL;
    int i = 0;
    if(iPos < 1 || iPos > iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }
    else if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next->next->prev= temp; 
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLL<T> :: Display()
    {
        struct Dnode<T> * temp = NULL;

        temp = first;
        while(temp != NULL)
        {
            cout<<"| "<<temp->data<<" | ->";
            temp = temp->next; 
        }
        cout<<" NULL\n";
    }
