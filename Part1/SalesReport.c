#include <stdio.h>

int main()
{
    double sales[12] = {
        23458.01, 40112.00, 56011.85, 37820.88,
        37904.67, 60200.22, 72400.31, 56210.89,
        67230.84, 68233.12, 80950.34, 95225.22};

    char *months[12] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"};

    printf("Monthly Sales Report for 2024\n");
    printf("Month\t\tSales\n");
    for (int i = 0; i < 12; i++)
    {
        printf("%-10s %.2f\n", months[i], sales[i]);
    }

    double min = sales[0], max = sales[0], sum = 0;
    int minIndex = 0, maxIndex = 0;
    for (int i = 0; i < 12; i++)
    {
        sum += sales[i];
        if (sales[i] < min)
        {
            min = sales[i];
            minIndex = i;
        }
        if (sales[i] > max)
        {
            max = sales[i];
            maxIndex = i;
        }
    }
    double avg = sum / 12;

    printf("\nSales summary report:\n");
    printf("Minimum sales: %.2f (%s)\n", min, months[minIndex]);
    printf("Maximum sales: %.2f (%s)\n", max, months[maxIndex]);
    printf("Average sales: %.2f\n", avg);

    printf("\nSix-Month moving average report:\n");
    for (int i = 0; i <= 6; i++)
    {
        double total = 0;
        for (int j = i; j < i + 6; j++)
        {
            total += sales[j];
        }
        printf("%s-%s %.2f\n", months[i], months[i + 5], total / 6);
    }

    double sorted[12];
    int indices[12];
    for (int i = 0; i < 12; i++)
    {
        sorted[i] = sales[i];
        indices[i] = i;
    }

    for (int i = 0; i < 11; i++)
    {
        for (int j = i + 1; j < 12; j++)
        {
            if (sorted[i] < sorted[j])
            {
                double temp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = temp;
                int tempIdx = indices[i];
                indices[i] = indices[j];
                indices[j] = tempIdx;
            }
        }
    }

    printf("\nSales report (highest to lowest):\n");
    printf("Month\t\tSales\n");
    for (int i = 0; i < 12; i++)
    {
        printf("%-10s $%.2f\n", months[indices[i]], sorted[i]);
    }

    return 0;