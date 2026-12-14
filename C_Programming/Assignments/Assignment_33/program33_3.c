#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;

    if(iCnt == 0)
    {
        iCnt = iNo;
    }
    
    printf("%d\t",iCnt);
    iCnt--;
    
    if(iCnt > 0)
    {
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :");
    scanf("%d",&iValue);
    Display(iValue);
    return 0;
}