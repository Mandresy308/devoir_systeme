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
        printf("\n\nEntrer Q si vous voullez quitter \n\nEntrer le non du fichier texte : ");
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
        snprintf(commande,sizeof(commande),"/usr/bin/emacs %s",rep);
        system(commande);
    }
    return(0);
}