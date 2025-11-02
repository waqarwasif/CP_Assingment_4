#include <stdio.h>
int main()
{
    int set1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int set2[10] = {6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int U[20];
    int count = 10;
    for (int i = 0; i < 10; i++)
    {
        U[i] = set1[i];
    }
    for (int j = 0; j < 10; j++)
    {
        int flag = 0;
        for (int k = 0; k < 10; k++)
        {
            if (set2[j] == U[k])
            {
                flag++;
            }
        }
        if (flag == 0)
        {
            U[count] = set2[j];
            count++;
        }
    }
    for (int i = 0; i < count; i++)
    {
        printf("%d ", U[i]);
    }
}