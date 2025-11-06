#include <stdio.h>

int main(void) {

    int side1, side2, hypotenuse;
    int count = 0;

    printf("Pythagorean Triples (sides 1 to 500):\n");
    printf("--------------------------------------\n");
    printf("%-10s%-10s%-10s\n", "Side 1", "Side 2", "Hypotenuse");

    for (side1 = 1; side1 <= 500; side1++) {
        for (side2 = side1; side2 <= 500; side2++) {
            for (hypotenuse = side2; hypotenuse <= 500; hypotenuse++) {

                if ((side1 * side1) + (side2 * side2) == (hypotenuse * hypotenuse)) {
                    printf("%-10d%-10d%-10d\n", side1, side2, hypotenuse);
                    count++;
                }
            }
        }
    }

    printf("\nFound %d triples.\n", count);

    return 0;
}