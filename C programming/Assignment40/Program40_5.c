//Write a program which accepts file name and one count from user and read that number of characters from starting position.



#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

void DisplayN(char FName[], int iSize)
{
    int fd = 0;
    int iRet = 0;
    char Arr[1024];

    // Open file in read mode
    fd = open(FName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return;
    }

    // Read that number of bytes into local array
    while(iSize > 0)
    {
        int iRead = iSize;

        if(iRead > sizeof(Arr))
        {
            iRead = sizeof(Arr);
        }

        iRet = read(fd,Arr,iRead);

        if(iRet <= 0)
        {
            break;
        }

        // Display on screen
        write(1,Arr,iRet);

        iSize = iSize - iRet;
    }

    // Close the file
    close(fd);
}

int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter file name: ");
    scanf("%29s",FileName);

    printf("Enter the number of characters: ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        printf("Invalid count\n");
        return EXIT_FAILURE;
    }

    printf("First %d characters of the file are:\n",iValue);

    DisplayN(FileName,iValue);

    return 0;
}
