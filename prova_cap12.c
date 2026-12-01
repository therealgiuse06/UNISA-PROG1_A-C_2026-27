/*Testing del Cap.12, 25/11/2026*/
#include <stdio.h>

int main (void) {
    int a[15], *p;
    p = &a[2];
    *p = 5;
    int q = p + 3;
    p = p + 6;
    p = p - 6;
}