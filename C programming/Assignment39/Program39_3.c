//Write application which accept file name from user and read all data from that file and display contents on screen.
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int fd = 0;
    int iRet = 0;
    char Fname[50];
    char Arr[100];

    printf("Enter file name : ");
    scanf("%49s",Fname);

    fd = open(Fname, O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File opened successfully with fd : %d\n",fd);
    }

    printf("Data from file : \n");

    while((iRet = read(fd,Arr,sizeof(Arr))) > 0)
    {
        write(1,Arr,iRet);
    }

    close(fd);

    return EXIT_SUCCESS;
}
