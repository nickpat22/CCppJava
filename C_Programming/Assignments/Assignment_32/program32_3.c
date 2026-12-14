#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;
    printf("%d\t",iCnt);
    iCnt--;

    if(iCnt > 0)
    {
        Display();
        
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}