#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");

    if (input == NULL)
    {
        printf("Error opening input.txt!\n");
        return 1;
    }

    output = fopen("output.txt", "w");

    if (output == NULL)
    {
        printf("Error opening output.txt!\n");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF)
    {
        if (islower(ch))
            ch = toupper(ch);

        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    input = fopen("input.txt", "r");

    printf("Contents of input.txt:\n");
    while ((ch = fgetc(input)) != EOF)
    {
        putchar(ch);
    }
    fclose(input);

    output = fopen("output.txt", "r");

    printf("\n\nContents of output.txt:\n");
    while ((ch = fgetc(output)) != EOF)
    {
        putchar(ch);
    }
    fclose(output);

    printf("\n");

    return 0;
}
