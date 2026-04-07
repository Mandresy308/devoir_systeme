#include<stdio.h>
#include<stdlib.h>
 int main(int argc,char * arg[])
 {
    int a,b;
    if(argc==1)
    {
        printf("Aucune argument\n");
    }
    else
    {
        a=atoi(arg[1]);
        b=atoi(arg[2]);
        printf("%d+%d=%d\n",a,b,a+b);
    }


    return(0);
 }