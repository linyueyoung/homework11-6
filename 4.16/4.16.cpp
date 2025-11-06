#include <stdio.h>

int main(void) {
    int i, j, k;

    // Pattern (A)
    printf("(A)\n");
    for (i = 1; i <= 10; i++) {
        for (j = 1; j <= i; j++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // Pattern (B)
    printf("\n(B)\n");
    for (i = 10; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // Pattern (C)
    printf("\n(C)\n");
    for (i = 10; i >= 1; i--) {
        for (k = 1; k <= 10 - i; k++) {
            printf("%s", " ");
        }
        for (j = 1; j <= i; j++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // Pattern (D)
    printf("\n(D)\n");
    for (i = 1; i <= 10; i++) {
        for (k = 1; k <= 10 - i; k++) {
            printf("%s", " ");
        }
        for (j = 1; j <= i; j++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    return 0;
}