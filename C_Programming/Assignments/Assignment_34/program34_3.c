#include<stdio.h>

int Strlen(char *str)
{
    if(*str != '\0')
    {
        return 1 + Strlen(str + 1);
    }
    return 0;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string\n");
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("%d\n", iRet);

    return 0;
}