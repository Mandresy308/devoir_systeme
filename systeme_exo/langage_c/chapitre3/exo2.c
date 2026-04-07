#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
int main(int argc, char * arg[])
{
    if(argc==1)
    {
        printf("Aucun argument");
    }
    else
    {
        char commande[255];
        strcpy(commande,"cp -rv ");
        char * rep_courant=getcwd(NULL,0);
        strcat(commande,rep_courant);
        strcat(commande," ");
        strcat(commande,arg[1]);
        system(commande);
    }
}