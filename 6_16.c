#include<stdio.h>
int main()
{
    int row, column;
    int sales[3][5];
    int i = 1;
    for (row = 0; row <= 2; ++row)
    {
        for (column = 0; column <= 4; ++column)
        {
            sales[row][column] = i;
            i += 1;
        }
    }
    for (row = 0; row <= 2; ++row)
    {
        for (column = 0; column <= 4; ++column)
        {
            printf("%d", sales[row][column]);
            printf("\t");
        }
        printf("\n");
    }
}