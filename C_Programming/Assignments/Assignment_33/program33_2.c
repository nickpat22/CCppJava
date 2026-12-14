#include<stdio.h>
#include<stdlib.h>

void Display (int iNo)
{
    static int iCnt = 0;
    iCnt++;
    printf("%d\t",iCnt);

    if(iCnt < iNo)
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