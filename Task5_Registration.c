
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, cancel, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int *id = (int *)malloc(n * sizeof(int));

    if (id == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter student ID: ");
        scanf("%d", &id[i]);
    }

    printf("Enter additional students: ");
    scanf("%d", &extra);

    int *temp = realloc(id, (n + extra) * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory allocation failed!");
        free(id);
        return 1;
    }

    id = temp;

    for (i = n; i < n + extra; i++)
    {
        printf("Enter student ID: ");
        scanf("%d", &id[i]);
    }

    n = n + extra;

    printf("Enter student ID to cancel: ");
    scanf("%d", &cancel);

    for (i = 0; i < n; i++)
    {
        if (id[i] == cancel)
        {
            for (int j = i; j < n - 1; j++)
            {
                id[j] = id[j + 1];
            }

            n--;
            break;
        }
    }

    printf("\nRemaining Registrations\n");

    for (i = 0; i < n; i++)
    {
        printf("Student ID: %d\n", id[i]);
    }

    free(id);

    return 0;
}
