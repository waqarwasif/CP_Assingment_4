#include <stdio.h>

int main()
{
    // a) Multiply the value of element 4 of array n with 3 and display it
    int n[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("a) n[4] * 3 = %d\n\n", n[4] * 3);

    // b) Write a loop that adds all elements of array n[10] and stores in total
    int total = 0;
    for (int i = 0; i < 10; i++)
    {
        total += n[i];
    }
    printf("b) Total sum of array n: %d\n\n", total);

    // c) Initialize each of 9 elements of 2D array m[3][3] to 3 using loops
    int m[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            m[i][j] = 3;
        }
    }
    printf("c) Array m[3][3] initialized to 3:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // d) Find largest and smallest element of 2D array sales[4][5]
    int sales[4][5] = {
        {10, 20, 30, 40, 50},
        {15, 25, 35, 45, 55},
        {5, 15, 25, 35, 45},
        {12, 22, 32, 42, 52}};

    int largest = sales[0][0];
    int smallest = sales[0][0];

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (sales[i][j] > largest)
            {
                largest = sales[i][j];
            }
            if (sales[i][j] < smallest)
            {
                smallest = sales[i][j];
            }
        }
    }
    printf("d) Largest element in sales: %d\n", largest);
    printf("   Smallest element in sales: %d\n\n", smallest);

    // e) Copy 100-element array into 200-element array starting from 100th position
    int array1[100];
    int array2[200] = {0};

    // Initialize array1 with sample values
    for (int i = 0; i < 100; i++)
    {
        array1[i] = i + 1;
    }

    // Copy array1 to array2 starting from position 100
    for (int i = 0; i < 100; i++)
    {
        array2[100 + i] = array1[i];
    }

    printf("e) First 5 elements of array2 before position 100: ");
    for (int i = 95; i < 100; i++)
    {
        printf("%d ", array2[i]);
    }
    printf("\n   First 5 copied elements starting at position 100: ");
    for (int i = 100; i < 105; i++)
    {
        printf("%d ", array2[i]);
    }
    printf("\n\n");

    // f) Determine sum and difference of two 100-element double arrays
    double d1[100], d2[100], sum[100], difference[100];

    // Initialize d1 and d2 with sample values
    for (int i = 0; i < 100; i++)
    {
        d1[i] = i + 1.5;
        d2[i] = i + 0.5;
    }

    // Calculate sum and difference
    for (int i = 0; i < 100; i++)
    {
        sum[i] = d1[i] + d2[i];
        difference[i] = d1[i] - d2[i];
    }

    printf("f) First 5 elements:\n");
    printf("   d1: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", d1[i]);
    }
    printf("\n   d2: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", d2[i]);
    }
    printf("\n   sum: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", sum[i]);
    }
    printf("\n   difference: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", difference[i]);
    }
    printf("\n");

    return 0;
}
