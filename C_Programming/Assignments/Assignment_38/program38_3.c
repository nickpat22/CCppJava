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

void DisplayProduct(PNODE Head)
{
    int Num = 0;
    int Digit = 0;
    int Prod = 0;

    printf("Output : ");
    while (Head != NULL)
    {
        Num = Head->Data;
        Prod = 1;
        while(Num != 0)
        {
            Digit = Num % 10;

            if(Digit == 0)
            {
                Prod = 1;
            }
            else
            {
                Prod = Prod * Digit;
            }
            
            Num = Num / 10;
        }
        
        printf("%d\t",Prod);

        Head = Head->Next;

    }
    
}


int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 11);
    InsertFirst(&First, 20);
    InsertFirst(&First, 32);
    InsertFirst(&First, 41);

    DisplayProduct(First);

    return 0;
}