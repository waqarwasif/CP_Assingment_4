#include <stdio.h>
int main()
{
    int n, m, p;
    printf("ENTER THE NUMBER OF ROWS OF 1ST MATRIX ");
    scanf("%d", &n);
    printf("\nENTER THE NUMBER OF COLUMN OF 1ST MATRIX(i.e ROWS OF 2ND MATRIX) ");
    scanf("%d", &m);
    printf("\nENTER THE NUMBER OF COLUMN OF 2ND MATRIX ");
    scanf("%d", &p);

    int M1[n][m];
    int M2[m][p];
    int M3[n][p];

    printf("MATRIX 1\n");
    for (int i = 0; i < n; i++)
    {
        printf("Row %d\n", i + 1);
        for (int j = 0; j < m; j++)
        {
            printf("Enter element %d > ", j + 1);
            scanf("%d", &M1[i][j]);
        }
    }
    printf("MATRIX 2\n");

    for (int i = 0; i < m; i++)
    {
        printf("Row %d\n", i + 1);
        for (int j = 0; j < p; j++)
        {
            printf("Enter element %d > ", j + 1);
            scanf("%d", &M2[i][j]);
        }
    }
    // Multiply M1[n][m] × M2[m][p] = M3[n][p]
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < p; j++)
        {
            M3[i][j] = 0; // Initialize to 0
            for (int k = 0; k < m; k++)
            {
                M3[i][j] += M1[i][k] * M2[k][j];
            }
        }
    }

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < p; ++j)
        {
            printf("%d", M3[i][j]);
            printf("\t");
        }
        printf("\n");
    }
}