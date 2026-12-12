/*write a recursive program which display below pattern
  output : 1 2 3 4 5
*/
#include <stdio.h>

void Display()
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("%d  ", iCnt);
        iCnt++;
        Display();   // Recursive call
    }
}

int main()
{
    Display();
    printf("\n");
    return 0;
}