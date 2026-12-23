#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int SearchFirstOcc(PNODE Head, int no)
{
    int iCount = 0;
    iCount = 1;
    while(Head != NULL)
        {
            iCount ++;

            if(Head->Data == no)
            {
                return iCount;
            }
            Head = Head->Next;
        }

    
    return -1;   
}


int main()
{
    PNODE First = NULL;
    int iRet = 0;
    int ivalue = 30;

    InsertFirst(&First, 10);
    InsertFirst(&First, 20);
    InsertFirst(&First, 30);
    InsertFirst(&First, 40);
    InsertFirst(&First, 50);
    InsertFirst(&First, 30);
    InsertFirst(&First, 70);


    iRet = SearchFirstOcc(First, ivalue);
    printf("Position at which %d occured is : %d",ivalue,iRet);

    return 0;
}