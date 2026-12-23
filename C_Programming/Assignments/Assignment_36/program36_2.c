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

int SearchLastOcc(PNODE Head, int no)
{
    int iCnt = 0;
    int iLast = 0;

    iCnt = 1;
    iLast = -1;
    while(Head != NULL)
    {
        iCnt++;

        if(Head->Data == no)
        {
            iLast = iCnt;
        }
        Head = Head->Next;
    }

    return iLast;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 10);
    InsertFirst(&First, 20);
    InsertFirst(&First, 30);
    InsertFirst(&First, 40);
    InsertFirst(&First, 50);
    InsertFirst(&First, 30);
    InsertFirst(&First, 70);

    iRet = SearchLastOcc(First, 30);
    printf("Output : %d",iRet);

    return 0;
}