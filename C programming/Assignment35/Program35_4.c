/*Write a recursive program which accept number from user and return smallest digit.
Input : 87983
Output : 3
*/

#include <stdio.h>

int Min(int iNo)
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
    int iMinRest = Min(iNo / 10);

    return (iDigit < iMinRest) ? iDigit : iMinRest;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Min(iValue);
    printf("%d\n", iRet);

    return 0;
}