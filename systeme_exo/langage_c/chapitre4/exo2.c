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
    int tube[2];
    pipe(tube);
    int resultat;
    int reps=0;
    char mot[30];

    switch ((fils=fork()))
    {
    case -1:
        /* code */
        break;
    case 0:
        close(tube[1]);

        dup2(tube[0], 0);
        close(tube[0]);
        
        scanf("%d", &resultat);

        if (resultat == 1)
        {
            printf("Le mot est présent dans le fichier.\n");
        }
        else
        {
            printf("Le mot n'est pas présent dans le fichier.\n");
        }
        exit(0);
        break;
    default:
        close(tube[0]);
        printf("Entrer le mot :");
        scanf("%s",&mot);

        char temp[255];
        fic=fopen("mots.txt", "r");
        while (fscanf(fic, "%s", temp) == 1) {
            if (strcmp(temp, mot) == 0) {
                reps =1;
                break;
            }
        }
        fclose(fic);
        dup2(tube[1], 1);
        close(tube[1]);
        printf("%d\n",reps);

        break;
    }
    wait(NULL);
    return(0);
}