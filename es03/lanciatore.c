//Uccheddu Tommaso

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h> // Necessario per la wait()

int main(int argc, char *argv[]) {
    int pid = fork();

    if (pid == 0) {
        printf("[Figlio] Avvio il programma ./somma...\n");

        execl("./somma", "somma", "15", "27", (char *)0);

        // Se la exec fallisce, stampa l'errore e si fa exit
        perror("exec fallita");
        exit(1);
    }
    else if (pid > 0) {
        // Attendo la terminazione del figlio
        wait(NULL);

        // Stampo il messaggio solo DOPO che il figlio ha finito
        printf("Calcolo completato\n");
    }
    else {
        perror("fork fallita");
        exit(1);
    }

    return 0;
}


