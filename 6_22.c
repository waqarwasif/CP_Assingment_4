#include <stdio.h>
int main()
{
    int sales[4][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}},
        total[4] = {0, 0, 0, 0};
    int salesperson, product, price;
    ;
    while (1)
    {
        printf("Enter salesperson number (1-4) or -1 to end: ");
        scanf("%d", &salesperson);
        if (salesperson == -1)
        {
            break;
        }
        printf("Enter product number (1-5): ");
        scanf("%d", &product);
        printf("Enter sales amount: ");
        scanf("%d", &price);
        if (salesperson < 1 || salesperson > 4 || product < 1 || product > 5 || price < 0)
        {
            printf("Invalid input. Please try again.\n");
            continue;
        }
        else
        {
            sales[salesperson - 1][product - 1] += 1;
            total[salesperson - 1] += price;
        }
    }
    printf("\nSales Summary:\n");
    printf("            Product 1  Product 2  Product 3  Product 4  Product 5  Total\n");
    for (int i = 0; i < 4; i++)
    {
        printf("Salesperson %d", i + 1);
        for (int j = 0; j < 5; j++)
        {
            printf("      %4d", sales[i][j]);
        }
        printf("    %4d", total[i]);
        printf("\n");
    }
}