
/*write a recursive program which display below pattern
  output : * * * * * 
*/

#include <stdio.h>

void Display()
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("* ");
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
