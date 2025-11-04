#include <stdio.h>

#define SIZE 3

int main()
{

    // a) Define table to be an integer array with 3 rows and 3 columns
    int table[SIZE][SIZE];

    // b) How many elements does the array table contain?
    printf("Total number of elements: %d\n", SIZE * SIZE);

    // c) Use for iteration to initialize each element to sum of its indices
    for (int x = 0; x < SIZE; x++)
    {
        for (int y = 0; y < SIZE; y++)
        {
            table[x][y] = x + y;
        }
    }

    // d) Print the values of each element (with sum of indices initialization)
    printf("\nArray table values (sum of indices):\n");
    for (int x = 0; x < SIZE; x++)
    {
        for (int y = 0; y < SIZE; y++)
        {
            printf("table[%d][%d] = %d\n", x, y, table[x][y]);
        }
    }

    // d) For the given initialization in the question
    int table2[SIZE][SIZE] = {{1, 8}, {2, 4, 6}, {5}};

    printf("\nArray table values (given initialization):\n");
    for (int x = 0; x < SIZE; x++)
    {
        for (int y = 0; y < SIZE; y++)
        {
            printf("table[%d][%d] = %d\n", x, y, table2[x][y]);
        }
    }

    return 0;
}