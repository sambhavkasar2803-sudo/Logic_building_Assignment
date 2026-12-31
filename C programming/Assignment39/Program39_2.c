//Write application which accept file name from user and create that file.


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

    fd = open(Fname,O_CREAT | O_WRONLY, 0644);

    if(fd == -1)
    {
        printf("Unable to create file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File created successfully with fd : %d\n",fd);
    }

    close(fd);

    return EXIT_SUCCESS;
}
