
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i, total = 0;

    printf("Enter number of vehicles: ");
    scanf("%d", &n);

    int *number = (int *)calloc(n, sizeof(int));
    int *hours = (int *)calloc(n, sizeof(int));

    if (number == NULL || hours == NULL)
    {
        printf("Memory allocation failed!");
        free(number);
        free(hours);
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter vehicle number: ");
        scanf("%d", &number[i]);

        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }

    printf("Enter additional vehicles: ");
    scanf("%d", &extra);

    int *temp1 = realloc(number, (n + extra) * sizeof(int));
    int *temp2 = realloc(hours, (n + extra) * sizeof(int));

    if (temp1 == NULL || temp2 == NULL)
    {
        printf("Memory allocation failed!");
        free(temp1 == NULL ? number : temp1);
        free(temp2 == NULL ? hours : temp2);
        return 1;
    }

    number = temp1;
    hours = temp2;

    for (i = n; i < n + extra; i++)
    {
        printf("Enter vehicle number: ");
        scanf("%d", &number[i]);

        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }

    printf("\nParking Records\n");

    for (i = 0; i < n + extra; i++)
    {
        printf("Vehicle: %d  Hours: %d\n", number[i], hours[i]);
        total += hours[i];
    }

    printf("Total parking hours = %d\n", total);

    free(number);
    free(hours);

    return 0;
}
