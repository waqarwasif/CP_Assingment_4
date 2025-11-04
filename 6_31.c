#include <stdio.h>
int palindromeCheck(char str[], int start, int end)
{
    for (int i = 0; i < end + 1; i++)
    {
        if (str[i] == ' ')
        {
            for (int j = i; j < end + 1; j++)
            { // rac ecar
                if (j == end)
                {
                    str[end] = '\0';
                }
                else
                {
                    str[j] = str[j + 1];
                }
            }
        }
    }
    if (start >= end)
    {
        return 1;
    }
    if (str[start] != str[end])
    {
        return 0;
    }
    return palindromeCheck(str, start + 1, end - 1);
}

int main()
{
    char str[] = "rac ecar";
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    if (palindromeCheck(str, 0, len - 1))
    {
        printf("The string is a palindrome\n");
    }
    else
    {
        printf("The string is not a palindrome\n");
    }
}