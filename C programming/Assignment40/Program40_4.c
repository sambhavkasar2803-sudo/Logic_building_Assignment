//Write a program which accepts file name and one character from user and count number of occurrences of that characters from that file.


#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int CountChar(char FName[], char Ch)
{
    int fd = 0;
    int iRet = 0;
    int iCnt = 0;
    int i = 0;
    char Arr[1024];

    // Open file in read mode
    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        return -1;
    }

    // Read the data into local array
    while((iRet = read(fd,Arr,sizeof(Arr))) > 0)
    {
        // Count occurrences of Ch
        for(i = 0; i < iRet; i++)
        {
            if(Arr[i] == Ch)
            {
                iCnt++;
            }
        }
    }

    // Close the file
    close(fd);

    // Return its frequency
    if(iRet == -1)
    {
        return -1;
    }

    return iCnt;
}

int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue;

    printf("Enter file name: ");
    scanf("%29s",FileName);

    printf("Enter the character: ");
    scanf(" %c",&cValue);

    iRet = CountChar(FileName,cValue);

    if(iRet == -1)
    {
        printf("Unable to open or read file\n");
    }
    else
    {
        printf("Frequency of %c is %d\n",cValue,iRet);
    }

    return 0;
}
