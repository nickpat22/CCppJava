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

void SecMaximum(PNODE Head)
{
    int Max = 0;
    int SecMax = 0;
    
    Max = Head->Data;
    SecMax = Head->Data;
    
    while(Head != NULL)
    {
        if(Head->Data > Max)
        {
            Max = Head->Data;
        }
        if(Head->Data < Max && Head->Data > SecMax)
        {
            SecMax = Head->Data;
        }
        Head = Head->Next;
        
    }
    printf("Output : %d",SecMax);
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 110);
    InsertFirst(&First, 230);
    InsertFirst(&First, 320);
    InsertFirst(&First, 240);

    SecMaximum(First);

    return 0;
}