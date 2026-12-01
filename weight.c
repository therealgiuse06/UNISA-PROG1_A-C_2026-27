/*Calcolo del volume di un parallelepipedo*/
#include <stdio.h>

int main (void) {
    int height, length, width, volume; //dichiariazioni
    height = 8; //assegnamento n.1
    length = 12; //assegnamento n.2
    width = 10; //assegnamento n.3
    volume = height * length * width; //formula per il calcolo
    printf ("Il volume del parallelepipedo e': %d \n",volume);
    return 0;
}