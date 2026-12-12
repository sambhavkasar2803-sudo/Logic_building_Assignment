/*Write a recursive program which accept number from user and return its reverse number.
Input : 523
Output : 325
*/

#include <stdio.h>

int ReverseHelper(int iNo, int iRev)
{
    if (iNo == 0)
    {
        return iRev;
    }

    return ReverseHelper(iNo / 10, (iRev * 10) + (iNo % 10));
}

int Reverse(int iNo)
{
    int iSign = 1;

    if (iNo < 0)
    {
        iSign = -1;
        iNo = -iNo;
    }

    return iSign * ReverseHelper(iNo, 0);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);
    printf("%d\n", iRet);

    return 0;
}