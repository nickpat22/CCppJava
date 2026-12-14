#include<stdio.h>
#include<stdlib.h>

void Display ()
{
    static int iCnt = 0;
    iCnt ++;
    printf("%d\t",iCnt);
    

    if(iCnt < 5)
    {
        Display();
    }
}

int main()
{
    Display();
    return 0;
}