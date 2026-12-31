//Write a program which accepts file name from user and count number of white spaces from that file.


#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<ctype.h>

int CountWhite(char FName[])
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
        // Count white spaces
        for(i = 0; i < iRet; i++)
        {
            if(isspace((unsigned char)Arr[i]))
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

    printf("Enter file name: ");
    scanf("%29s",FileName);

    iRet = CountWhite(FileName);

    if(iRet == -1)
    {
        printf("Unable to open or read file\n");
    }
    else
    {
        printf("Number of white spaces are %d\n",iRet);
    }

    return 0;
}
