/*
Question:
3. Accept N numbers from user check whether that numbers contains 11 in
it or not.

Input :   N :     6
          Elements : 85   66   3    15   93   88

Output :  0
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0,
        iCheck = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if( Arr[iCnt] == iNo)
        {
            iCheck++;
        }
    }

    return iCheck;
}

int main()
{
    int iSize = 0,iRet = 0,iCnt = 0, iValue = 0;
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

    printf("Enter Anathor number : ");
    scanf("%d",&iValue);

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("Enter element : ");
        scanf("%d",&p[iCnt]);
    }


    iRet = Frequency(p, iSize,iValue);

    printf("Result is %d",iRet);

    free(p);

    return 0;
}