#include<stdio.h>
#include<stdlib.h>

void Display ()
{
    printf("*\t");
    static int iCnt = 0;
    iCnt ++;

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