#include <stdio.h>

int main()
{
    // a) Write a declaration for grades
    int grades[5][20];

    // Initialize with sample values for demonstration
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            grades[i][j] = (i + 1) * 10 + j;
        }
    }

    // b) How many rows does the array have?
    printf("b) Number of rows: 5\n\n");

    // c) How many columns does the array have?
    printf("c) Number of columns: 20\n\n");

    // d) How many elements does the array have?
    printf("d) Total number of elements: %d\n\n", 5 * 20);

    // e) Write the names of all elements in the first column
    printf("e) Elements in the first column:\n");
    printf("   grades[0][0], grades[1][0], grades[2][0], grades[3][0], grades[4][0]\n\n");

    // f) Write the name of element in third row and second column
    printf("f) Element in third row and second column: grades[2][1]\n\n");

    // g) Assign value 100 to element in first row and second column
    grades[0][1] = 100;
    printf("g) Assigned 100 to grades[0][1]\n\n");

    // h) Nested loop to get all elements from keyboard
    printf("h) Enter all 100 elements (or skip for demo - using sample values):\n");
    // Commented out for demo purposes
    /*
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 20; j++) {
            printf("Enter grades[%d][%d]: ", i, j);
            scanf("%d", &grades[i][j]);
        }
    }
    */
    printf("   (Skipped for demo - using sample values)\n\n");

    // i) Initialize all elements to zero using nested for
    printf("i) Initializing all elements to zero:\n");
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            grades[i][j] = 0;
        }
    }
    printf("   All elements set to 0\n\n");

    // Reinitialize with sample values for remaining parts
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            grades[i][j] = (i + 1) * 10 + j + 50;
        }
    }

    // j) Copy values from double mathGrades[20] into first row of grades
    double mathGrades[20] = {85, 90, 78, 92, 88, 95, 82, 91, 87, 93,
                             89, 86, 94, 83, 97, 81, 96, 84, 98, 80};

    printf("j) Copying mathGrades into first row of grades:\n");
    for (int j = 0; j < 20; j++)
    {
        grades[0][j] = (int)mathGrades[j];
    }
    printf("   First 5 values: %d %d %d %d %d\n\n",
           grades[0][0], grades[0][1], grades[0][2], grades[0][3], grades[0][4]);

    // k) Determine and print highest value in first row
    int highest = grades[0][0];
    for (int j = 1; j < 20; j++)
    {
        if (grades[0][j] > highest)
        {
            highest = grades[0][j];
        }
    }
    printf("k) Highest value in first row: %d\n\n", highest);

    // l) Display elements in column 2
    printf("l) Elements in column 2:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("   grades[%d][2] = %d\n", i, grades[i][2]);
    }
    printf("\n");

    // m) Calculate average of elements in first row
    int sum = 0;
    for (int j = 0; j < 20; j++)
    {
        sum += grades[0][j];
    }
    double average = sum / 20.0;
    printf("m) Average of first row: %.2f\n\n", average);

    // n) Print array in tabular format
    printf("n) Array grades in tabular format:\n");
    printf("      ");
    for (int j = 0; j < 20; j++)
    {
        printf("[%2d] ", j);
    }
    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        printf("[%d]   ", i);
        for (int j = 0; j < 20; j++)
        {
            printf("%4d ", grades[i][j]);
        }
        printf("\n");
    }

    return 0;
}