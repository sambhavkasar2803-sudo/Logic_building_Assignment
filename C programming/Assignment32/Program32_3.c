/*write a recursive program which display below pattern
  output : 5 4 3 2 1
*/

#include <stdio.h>

void Display()
{
    static int iCnt = 5;

    if (iCnt >= 1)
    {
        printf("%d  ", iCnt);
        iCnt--;
        Display();   // Recursive call
    }
}

int main()
{
    Display();
    printf("\n");
    return 0;
}