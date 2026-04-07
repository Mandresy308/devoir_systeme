#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>

int main(void)
{
    pid_t pid;
    int status;
    switch (pid=fork())
    {
        case -1 : 
            perror("Problème dans fork()\n");
            exit(errno);
        break;
        case 0 :
            puts("Je suis le fils");
            exit(3);
        default : 
            puts("Je suis le père");
        break;
    }
return 0;
}