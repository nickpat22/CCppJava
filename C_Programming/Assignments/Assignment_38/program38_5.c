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

void DisplayLarge(PNODE Head)
{
    int Num = 0;
    int Digit = 0;
    int ino = 0;

    printf("Output : ");
    while (Head != NULL)
    {
        Num = Head->Data;
        ino = Num % 10;
        while(Num != 0)
        {
            Digit = Num % 10;
            if(Digit > ino)
            {
                ino = Digit;
            }
            Num = Num / 10;
        }
        
        printf("%d\t",ino);

        Head = Head->Next;

    }
    
}


int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 11);
    InsertFirst(&First, 250);
    InsertFirst(&First, 532);
    InsertFirst(&First, 419);

    DisplayLarge(First);

    return 0;
}