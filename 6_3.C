#include <stdio.h>

#define SIZE 10

int main()
{
    // b) Define array with SIZE elements of type double and initialize to 0
    double fractions[SIZE] = {0};

    // c) Refer to array element 4
    fractions[4];

    // d) Assign the value 1.667 to array element nine
    fractions[9] = 1.667;

    // e) Assign the value 3.333 to the seventh element
    fractions[6] = 3.333;

    // f) Print array elements 6 and 9 with two digits of precision
    printf("Element 6: %.2f\n", fractions[6]);
    printf("Element 9: %.2f\n", fractions[9]);

    // g) Print all elements using for loop
    printf("\nAll array elements:\n");
    for (int x = 0; x < SIZE; x++)
    {
        printf("fractions[%d] = %.2f\n", x, fractions[x]);
    }

    return 0;
}
