#include<stdio.h>
#include<stdlib.h>

void Display ()
{
    static char iCnt = 'a';
    printf("%c\t",iCnt);
    iCnt++;


    if(iCnt < 'g')
    {
        Display();
    }
}

int main()
{
    Display();
    return 0;
}