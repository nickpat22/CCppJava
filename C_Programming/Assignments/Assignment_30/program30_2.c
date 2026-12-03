
#include<stdio.h>
#include<stdlib.h>


int Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {  
            break;
        }
        
        
        
    }

    return iCnt;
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

    printf("The Index Value is : %d",iRet);
    
    free(p);

    return 0;
    
}