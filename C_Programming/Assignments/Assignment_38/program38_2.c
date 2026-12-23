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

void DisplayPalindrome(PNODE Head)
{
    int Num = 0;
    int Digit = 0;
    int Temp = 0;
    printf("Output : ");
    while (Head != NULL)
    {
        Num = Head->Data;
        Temp = 0;
        while(Num != 0)
        {
            Digit = Num % 10;
            Temp = (Temp * 10)+ Digit;
            Num = Num / 10;
        }
        if(Temp == Head->Data)
        {
            printf("%d\t",Temp);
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
    InsertFirst(&First, 414);
    InsertFirst(&First, 6);
    InsertFirst(&First, 89);

    DisplayPalindrome(First);

    return 0;
}