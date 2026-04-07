#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define N 5 

// fonction du thread
void* afficher_tableau(void* arg)
{
    int* tab = (int*)arg;
    printf("Contenu du tableau : ");
    for(int i = 0; i < N; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
    return NULL;
}

int main() {
    pthread_t tid;        
    int tableau[N] = {10, 20, 30, 40, 50};

    if(pthread_create(&tid, NULL, afficher_tableau, (void*)tableau) != 0)
    {
        perror("pthread_create");
        exit(1);
    }
    
    pthread_join(tid, NULL);

    return 0;
}