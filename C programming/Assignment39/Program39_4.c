//Write application which accept file name from user and display size of file.
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int fd = 0;
    int iRet = 0;
    char Fname[50];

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

    iRet = lseek(fd, 0, SEEK_END);

    printf("Size of file is : %d bytes\n",iRet);

    close(fd);

    return EXIT_SUCCESS;
}
