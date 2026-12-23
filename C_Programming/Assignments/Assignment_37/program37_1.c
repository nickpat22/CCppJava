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

void DisplayPerfect(PNODE Head)
{

    printf("Output : ");
    while(Head != NULL)
    {

        int i = 0, iFact = 0;

        for(i = 1; i <= (Head->Data) / 2 ;i++)
        {
            if(Head->Data % i == 0)
            {
                iFact = iFact + i;
            }
            if(iFact == Head->Data)
            {
                printf("%d\t",iFact);
            }
        }

        Head = Head->Next;
    }   
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 11);
    InsertFirst(&First, 28);
    InsertFirst(&First, 17);
    InsertFirst(&First, 41);
    InsertFirst(&First, 6);
    InsertFirst(&First, 89);

    DisplayPerfect(First);

    return 0;
}