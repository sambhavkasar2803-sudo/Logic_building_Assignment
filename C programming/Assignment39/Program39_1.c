
//Write application which accept file name from user and open that file in read mode.

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int fd = 0;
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
        printf("File gets successfully opened with fd : %d\n",fd);
    }

    close(fd);

    return EXIT_SUCCESS;
}
