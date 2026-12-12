/*Write a recursive program which accept string from user and count white spaces.
Input : HE ll o WOr lD
Output : 3
*/

#include <stdio.h>

int WhiteSpace(char *str)
{
    if (str == NULL || *str == '\0')
    {
        return 0;
    }

    int iCount = (*str == ' ') ? 1 : 0;
    return iCount + WhiteSpace(str + 1);
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%99[^\n]", arr);

    iRet = WhiteSpace(arr);
    printf("%d\n", iRet);

    return 0;
}
