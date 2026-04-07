#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <errno.h>
int main()
{
    FILE * fic;
    pid_t fils;
    int ps1[2],ps2[2];
    pipe(ps1);
    pipe(ps2);

    switch ((fils=fork()))
    {
    case -1:
        /* code */
        break;
    case 0:
        close(ps1[0]);
        close(ps2[1]);
        char mot[30];
        printf("Entrer le mot :");
        scanf("%s",&mot);
        write(ps1[1],mot,(strlen(mot)+1));
        close(ps1[1]);
        //resultat
        int resultat;
        read(ps2[0],&resultat,sizeof(int));
        close(ps2[0]);
        if (resultat == 1)
        {
            printf("Le mot '%s' est présent dans le fichier.\n", mot);
        }
        else
        {
            printf("Le mot '%s' n'est pas présent dans le fichier.\n", mot);
        }

        exit(0);

        break;
    
    
    default:
        close(ps1[1]); 
        close(ps2[0]); 
        read(ps1[0], mot,30);
        close(ps1[0]);

        char temp[255];
        int reps=0;
        fic=fopen("mots.txt", "r");
        while (fscanf(fic, "%s", temp) == 1) {
            if (strcmp(temp, mot) == 0) {
                reps = 1;
                break;
            }
        }
        fclose(fic);
        write(ps2[1],&reps,sizeof(int));
        break;
    }
}