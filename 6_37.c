#include <stdio.h>
int minimum(int arr[], int size)
{
    int min = arr[size];
    if (size == 0)
    {
        return arr[0];
    }
    else
    {
        int prev_min = minimum(arr, size - 1);
        if (prev_min < min)
        {
            return prev_min;
        }
        else
        {
            return min;
        }
    }
}

int main()
{
    int arr[] = {3, 5, 1, 9, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int min = minimum(arr, size - 1);
    printf("The minimum element in the array is: %d\n", min);
    return 0;
}