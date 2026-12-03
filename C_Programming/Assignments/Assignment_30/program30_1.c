/*
Question:
1. Accept N numbers from user and accept one another number as NO ,
check whether NO is present or not.

Input :   N :     6
          NO:     66
          Elements :85   66   3    66   93   88
Output :  TRUE

Input :   N :     6
          NO:     12
          Elements :85   11   3    15   11   111
Output :  FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bflag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bflag = true;
            break;
        }
        
    }

    return bflag;
}

int main()
{
    int iSize = 0,iCnt = 0, iValue;
    bool iRet = 0;
    int *p = NULL;

    printf("Enter number of elements");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    printf("Enter Another number : ");
    scanf("%d",&iValue);

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("Enter element : ");
        scanf("%d",&p[iCnt]);
    }

    iRet = Check(p, iSize, iValue);

    if(iRet)
    
    free(p);

    return 0;
    
}