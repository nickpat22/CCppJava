#include<stdio.h>
#include<stdlib.h>

void Display ()
{
    static char iCnt = 'A';
    printf("%c\t",iCnt);
    iCnt++;


    if(iCnt < 'G')
    {
        Display();
    }
}

int main()
{
    Display();
    return 0;
}