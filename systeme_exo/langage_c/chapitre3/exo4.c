#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
    char rep[255];
    char commande[255];
    int ligne;
    while(1==1)
    {
        printf("Entrer Q si vous voullez quitter \n\n Entrer le non du repertoir : ");
        fgets(rep,255,stdin);
        ligne=strlen(rep);
        if(ligne>0 && rep[ligne-1]=='\n')
        {
            rep[ligne-1]='\0';
            if(strcmp(rep,"Q")==0)
            {
                return(0);
            }
        }
        char commande[255];
        char * rep_courant=getcwd(NULL,0);
        snprintf(commande,sizeof(commande),"cp -rv %s  %s",rep_courant,rep);
        system(commande);
    }
    return(0);
}