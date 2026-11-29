#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char item[100], word[100];
    int count = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening input.txt!\n");
        return 1;
    }

    printf("Enter item to search: ");
    scanf("%99s", item);

    while (fscanf(fp, "%99s", word) != EOF)
    {
        if (strcmp(word, item) == 0)
        {
            count++;
        }
    }

    fclose(fp);

    if (count > 0)
    {
        printf("Item found successfully!\n");
        printf("Number of occurrences: %d\n", count);
    }
    else
    {
        printf("Item not found in the file.\n");
        printf("Number of occurrences: 0\n");
    }

    return 0;
}
