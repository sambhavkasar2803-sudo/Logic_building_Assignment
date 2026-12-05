/*
Accept N numbers from user and display summation of digits of each number.   
Input:
N : 6
Elements : 8225  665  3  76  953  858   
Output:
17  17  3  13  17  21
*/

#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0, iSum = 0;

    printf("Summation of digits of each number : ");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        if(iTemp < 0)
        {
            iTemp = -iTemp;
        }

        iSum = 0;
        while(iTemp != 0)
        {
            iSum = iSum + (iTemp % 10);
            iTemp = iTemp / 10;
        }

        printf("%d\t", iSum);
    }
    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    DigitsSum(p, iSize);

    free(p);

    return 0;
}