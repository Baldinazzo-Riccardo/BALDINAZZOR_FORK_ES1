
#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
    int n;
    printf("Inserisci un numero di processi: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        printf("\n");
        pid_t pid = fork();

        if(pid < 0) {
            printf("Errore\n");
            exit(1);
        }

        if(pid == 0) {
            printf("\n Processo figlio PID=%d", getpid());
            printf("\n Processo padre PID=%d", getppid());
            exit(0);
        }

        wait(NULL);

    }

    return 0;
}
