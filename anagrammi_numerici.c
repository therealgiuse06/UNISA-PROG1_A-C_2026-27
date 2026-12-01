/*Esercizio VII - 13/11/2026 */
#include <stdio.h>

int main(void) {
    long num1, num2;
    int conteggio[10] = {0}; // Array di 10 elementi inizializzati a 0
    int sonoAnagrammi = 1;   // Variabile flag: 1 = Vero, 0 = Falso

    printf("Inserisci il primo numero: ");
    if (scanf("%ld", &num1) != 1) return 1;

    printf("Inserisci il secondo numero: ");
    if (scanf("%ld", &num2) != 1) return 1;

    // Gestione del caso in cui uno o entrambi i numeri siano 0
    if (num1 == 0 && num2 == 0) {
        sonoAnagrammi = 1;
    } else if (num1 == 0 || num2 == 0) {
        sonoAnagrammi = 0;
    } else {
        // Copia dei valori originali per non perderli nella stampa finale
        long temp1 = num1;
        long temp2 = num2;

        // Rendi i numeri positivi in caso siano negativi
        if (temp1 < 0) temp1 = -temp1;
        if (temp2 < 0) temp2 = -temp2;

        // 1. Conta le cifre del primo numero
        while (temp1 > 0) {
            conteggio[temp1 % 10]++;
            temp1 /= 10;
        }

        // 2. Sottrai le cifre del secondo numero
        while (temp2 > 0) {
            conteggio[temp2 % 10]--;
            temp2 /= 10;
        }

        // 3. Controlla se tutti i contatori sono tornati a 0
        for (int i = 0; i < 10; i++) {
            if (conteggio[i] != 0) {
                sonoAnagrammi = 0; // Trovata una differenza
                break;             // Interrompe il ciclo in anticipo
            }
        }
    }

    // Stampa il risultato finale
    if (sonoAnagrammi == 1) {
        printf("I numeri %ld e %ld sono anagrammi.\n", num1, num2);
    } else {
        printf("I numeri %ld e %ld NON sono anagrammi.\n", num1, num2);
    }

    return 0;
}
