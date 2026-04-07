#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include<math.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>
#include<time.h>
int main()
{
    int t_0,temps;
    int s_1,s_2,total;
    srand(time(NULL));
    s_1=1+rand() % 10;
    s_2=1+rand() % 10;
    pid_t fils_1;
    pid_t fils_2;
    fils_1=fork();
    if(fils_1==0)
    {
        t_0=time(NULL);
        sleep(s_1);
        printf("Je suis le fils 1\n");
        exit(2);
    }
    fils_2=fork();
    if(fils_2==0)
    {
        sleep(s_2);
        printf("Je suis le fils 2\n");
        temps=time(NULL);
        exit(2);
    }
    wait(NULL);
    wait(NULL);
    printf("lLa durée total est : %d \n",abs(temps-t_0));
    return(0);
}
