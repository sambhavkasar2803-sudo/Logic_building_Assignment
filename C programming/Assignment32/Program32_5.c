/*write a recursive program which display below pattern
output : a b c d e f
*/

#include <stdio.h>

void Display()
{
    static char ch = 'a';

    if (ch <= 'f')
    {
        printf("%c  ", ch);
        ch++;
        Display();   // Recursive call
    }
}

int main()
{
    Display();
    printf("\n");
    return 0;
}