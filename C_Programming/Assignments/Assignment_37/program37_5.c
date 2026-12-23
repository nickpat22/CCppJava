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

void SumDigit(PNODE Head)
{
    int Sum = 0;
    int Digit = 0;
    int Num = 0;
    int i = 0;
    
    printf("Output : ");
    while(Head != NULL)
    {
        Num = Head->Data;
        while(Num != 0)
        {
            Digit = Num % 10;
            Sum = Sum + Digit;
            
            Num = Num / 10;
        }
        printf("%d\t",Sum);
        Sum = 0;
        Head = Head->Next;
    }
    
    
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 110);
    InsertFirst(&First, 230);
    InsertFirst(&First, 20);
    InsertFirst(&First, 240);
    InsertFirst(&First, 640);

    SumDigit(First);

    return 0;
}