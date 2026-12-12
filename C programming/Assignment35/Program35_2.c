/*Write a recursive program which accept number from user and return largest digit.
Input : 87983
Output : 9
*/

#include <stdio.h>

int Max(int iNo)
{
    if (iNo < 0)
    {
        iNo = -iNo;
    }

    if (iNo < 10)
    {
        return iNo;
    }

    int iDigit = iNo % 10;
    int iMaxRest = Max(iNo / 10);

    return (iDigit > iMaxRest) ? iDigit : iMaxRest;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);
    printf("%d\n", iRet);

    return 0;
}