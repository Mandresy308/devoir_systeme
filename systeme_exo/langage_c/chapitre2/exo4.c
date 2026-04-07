#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>
int main()
{
    int i;
    for(i=0;i<5;i++)
    {
        pid_t pid=fork();
        if(pid==0)
        {
            printf("je suis le fils %d \n",i+1);
            break;
        }
    }
    wait(NULL);
    return(0);
}