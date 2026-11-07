// tommaso uccheddu
#include <stdio.h>
#include <unistd.h>

int main() {
    // Il processo padre inizializza le tre variabili intere
    int base = 5;
    int altezza = 10;
    int risultato;

    // Creazione del processo figlio
    int pid = fork();

    if (pid == 0) {
        /* Codice processo FIGLIO */
        risultato = 2 * (base + altezza);
        printf("[FIGLIO] Perimetro del rettangolo: %d (PID: %d)\n", risultato, getpid());
    } 
    else if (pid > 0) {
        /* Codice processo PADRE */
        risultato = base * altezza;
        printf("[PADRE] Area del rettangolo: %d (PID: %d)\n", risultato, getpid());
    } 
    else {
        // Errore nella creazione del figlio
        printf("Errore durante la creazione del processo figlio!\n");
    }

    return 0;
}
