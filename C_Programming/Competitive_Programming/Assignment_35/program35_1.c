#include <stdio.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        WhiteSpace(str + 1);
    }

    return iCnt;
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s", arr);

    iRet = WhiteSpace(arr);

    printf("Number of white spaces: %d\n", iRet);

    return 0;
}