#include <stdio.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        Small(str + 1);
    }

    return iCnt;
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s", arr);

    iRet = Small(arr);

    printf("Number of small characters: %d\n", iRet);

    return 0;
}