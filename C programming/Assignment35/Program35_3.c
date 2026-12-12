/*Write a recursive program which accept string from user and count number of small characters.
Input : HElloWorlD
Output : 5
*/

#include <stdio.h>

int Small(char *str)
{
    if (str == NULL || *str == '\0')
    {
        return 0;
    }

    int iCount = ((*str >= 'a') && (*str <= 'z')) ? 1 : 0;
    return iCount + Small(str + 1);
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%99s", arr);

    iRet = Small(arr);
    printf("%d\n", iRet);

    return 0;
}