/*Write a recursive program which accept number from user and display below pattern.
Input : 5
Output : 5  *  4  *  3  *  2  *  1  *
*/

#include <stdio.h>

void Display(int iNo)
{
    if (iNo <= 0)
    {
        return;
    }

    printf("%d * ", iNo);
    Display(iNo - 1);
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);
    printf("\n");

    return 0;
}
