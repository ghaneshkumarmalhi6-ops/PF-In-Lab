
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    float total = 0, average;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    int *id = (int *)calloc(n, sizeof(int));
    float *salary = (float *)calloc(n, sizeof(float));

    if (id == NULL || salary == NULL)
    {
        printf("Memory allocation failed!");
        free(id);
        free(salary);
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter employee ID: ");
        scanf("%d", &id[i]);

        printf("Enter salary: ");
        scanf("%f", &salary[i]);

        total += salary[i];
    }

    average = total / n;

    printf("\nEmployee Records\n");

    for (i = 0; i < n; i++)
    {
        printf("ID: %d  Salary: %.2f\n", id[i], salary[i]);
    }

    printf("Total Salary = %.2f\n", total);
    printf("Average Salary = %.2f", average);

    free(id);
    free(salary);

    return 0;
}
