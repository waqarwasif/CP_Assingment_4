#include <stdio.h>
int main()
{
    int set1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int set2[10] = {6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int U[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (set1[i] == set2[j])
            {
                U[i] = set1[i];
            }
        }
    }
    for (int i = 0; i < 10; i++)
    {
        if (U[i] != 0)
        {
            printf("%d ", U[i]);
        }
    }
}