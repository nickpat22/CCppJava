/*
Question:
3. Accept N numbers from user check whether that numbers contains 11 in
it or not.

Input :   N :     6
          Elements : 85   66   11    80   93   88

Output :  11
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;
    bool bflag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            bflag = true;
            break;
        }
        
    }

    return bflag;
}

int main()
{
    int iSize = 0,iCnt = 0;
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

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("Enter element : ");
        scanf("%d",&p[iCnt]);
    }

    iRet = Check(p, iSize);

    if(iRet)
    {
    printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }
    free(p);

    return 0;
    
}