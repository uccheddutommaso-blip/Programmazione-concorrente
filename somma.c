
//Uccheddu Tommaso

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    // Controllo che siano due numeri
    if (argc != 3) {
        printf("Errore: inserire due numeri.\n");
        return 1;
    }

    // Conversione da stringa a intero con atoi()
    int num1 = atoi(argv[1]);
    int num2 = atoi(argv[2]);
    int somma = num1 + num2;

    // Stampa
    printf("La somma di %d e %d e': %d\n", num1, num2, somma);

    return 0;
}
