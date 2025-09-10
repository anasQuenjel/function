#include <stdio.h>

int greater(int a, int b) {
    if(a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int c, d;

    printf("Enter you numbers: ");
    scanf("%d %d", &c, &d);

    int resultat = greater(c, d);
    printf("greater: %d", resultat);

    return 0;
}
