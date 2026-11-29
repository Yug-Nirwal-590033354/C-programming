#include <stdio.h>

int main()
{
    int n, i, j, temp;
    FILE *fp;

    printf("Enter number of integers: ");
    scanf("%d", &n);

    int input[n];

    fp = fopen("unsorted.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &input[i]);
        fprintf(fp, "%d ", input[i]);
    }

    fclose(fp);

    fp = fopen("unsorted.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &input[i]);
    }

    fclose(fp);

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (input[j] > input[j + 1])
            {
                temp = input[j];
                input[j] = input[j + 1];
                input[j + 1] = temp;
            }
        }
    }

    fp = fopen("sorted.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        fprintf(fp, "%d ", input[i]);
    }

    fclose(fp);

    printf("\nContents of unsorted.txt:\n");

    fp = fopen("unsorted.txt", "r");

    while (fscanf(fp, "%d", &temp) != EOF)
    {
        printf("%d ", temp);
    }

    fclose(fp);

    printf("\n\nContents of sorted.txt:\n");

    fp = fopen("sorted.txt", "r");

    while (fscanf(fp, "%d", &temp) != EOF)
    {
        printf("%d ", temp);
    }

    fclose(fp);

    printf("\n");

    return 0;
}
