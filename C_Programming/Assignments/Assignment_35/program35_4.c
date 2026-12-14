#include <stdio.h>

int Min(int iNo)
{
    static int iMin = 9;
    int iDigit = 0;

    if (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit < iMin)
        {
            iMin = iDigit;
        }
        Min(iNo / 10);
    }
    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    // Handle 0 as a special case if needed
    if (iValue == 0)
    {
        iRet = 0;
    }
    else
    {
        if (iValue < 0)
        {
            iValue = -iValue; // Handle negative numbers
        }
        iRet = Min(iValue);
    }

    printf("Smallest digit is: %d\n", iRet);

    return 0;
}