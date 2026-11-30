//Uccheddu Tommaso
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[]) {
    // Controllo che sia stato inserito almeno un comando
    if (argc < 2) {
        printf("Uso: %s <comando> [argomento]\n", argv[0]);
        return 1;
    }

    int pid = fork();

    if (pid == 0) {
	// Il figlio esegue il comando
        // Usiamo execlp per far cercare il comando nel PATH di sistema.
        // Gestiamo il caso in cui ci sia solo il comando o anche un argomento.
        if (argc == 2) {
            execlp(argv[1], argv[1], (char *)0);
        } else {
            execlp(argv[1], argv[1], argv[2], (char *)0);
        }

        perror("Errore nell'esecuzione della exec");
        exit(1); // codice figlio errore
    }
    else if (pid > 0) {
        int status;
        wait(&status); // Attende la terminazione del figlio

	//Uso delle macrostandar"
        if (WIFEXITED(status)) {
            int exit_code = WEXITSTATUS(status);
            if (exit_code == 0) {
                printf("[Padre] Comando eseguito con successo.\n");
            } else {
                printf("[Padre] Errore: il comando    terminato con codice %d.\n", exit_code);
            }
        }
    }
    else {
        perror("Errore nella fork");
        exit(1);
    }

    return 0;
}



