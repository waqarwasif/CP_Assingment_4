// ex06_18.c
// What does this program do?
#include <stdio.h>
#define MAX 10

// function prototype
int functionName(const int b[], size_t size, size_t searchValue);

// function main begins program execution
int main(void)
{
    // initialize p
    int p[MAX] = {5, 7, 2, 1, 0, 4, 3, 0, 6, 8};
    int searchValue, index;
    printf("enter the value to be searched: ");
    scanf("%d", &searchValue);
    index = functionName(p, MAX, searchValue);
    if(index == -1)
    {
        printf("value not found\n");
    }
    else{

        printf("Found at:%d", index);
    }
    puts("");

    return 0;
} // end main

// What does this function do?
int functionName(const int b[], size_t size, size_t searchValue)
{
    if (size == -1)
    {
        return -1;
    }

    if (b[size - 1] == searchValue)
    {
        return size - 1;
    }
    else
    {

        functionName(b, size - 1, searchValue);
    }
    // end if
} // end function functionName
