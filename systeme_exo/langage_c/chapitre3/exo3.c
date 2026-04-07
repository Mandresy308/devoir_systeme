#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
    char rep[255];
    char commande[255];
    int ligne;
    printf("Entrer le non du fichier texte : ");
    fgets(rep,255,stdin);
    ligne=strlen(rep);
    if(ligne>0 && rep[ligne-1]=='\n')
    {
        rep[ligne-1]='\0';
    }
    snprintf(commande,sizeof(commande),"/usr/bin/emacs %s",rep);
    system(commande);
    return(0);
}