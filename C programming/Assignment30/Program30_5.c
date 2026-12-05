/*
Accept N numbers from user and return product of all odd elements.   
Input 1:
N : 6
Elements : 15  66  3  70  10  88   
Output 1:
45   
Input 2:
N : 6
Elements : 44  66  72  70  10  88   
Output 2:
0   
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iProd = 1;
    int bOddFound = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iProd = iProd * Arr[iCnt];
            bOddFound = 1;
        }
    }

    if(bOddFound == 0)
    {
        return 0;
    }

    return iProd;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Product(p, iSize);

    printf("Product is %d\n", iRet);

    free(p);

    return 0;
}