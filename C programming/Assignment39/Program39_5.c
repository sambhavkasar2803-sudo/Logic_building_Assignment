//Write application which accept file name from user and one string from user. Write that string at the end of file.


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

    fd = open(Fname, O_WRONLY | O_APPEND);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File opened successfully with fd : %d\n",fd);
    }

    printf("Enter string : ");
    getchar();
    fgets(Arr,sizeof(Arr),stdin);

    iRet = write(fd,Arr,sizeof(Arr));

    if(iRet == -1)
    {
        printf("Unable to write data\n");
    }
    else
    {
        printf("String written successfully at the end of file\n");
    }

    close(fd);

    return EXIT_SUCCESS;
}
