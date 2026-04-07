#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>
int main()
{
    pid_t fils_1;
    pid_t fils_2;
    fils_1=fork();
    
    if(fils_1==0)
    {
        printf("Je suis le fils 1\n");
        exit(2);
    }
    fils_2=fork();
    if(fils_2==0)
    {
        printf("Je suis le fils 2\n");
        exit(2);
    }
    wait(NULL);
    wait(NULL);
    printf("Je suis le père \n");
    return(0);
}