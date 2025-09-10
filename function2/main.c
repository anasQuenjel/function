#include <stdio.h>

int produit(int a, int b) {
    return a * b;
}

int main() {
    int c, d;

    printf("Enter the numbers: ");
    scanf("%d %d", &c, &d);

    int resultat = produit(c, d);
    printf("Total is: %d", resultat);

    return 0;
}
