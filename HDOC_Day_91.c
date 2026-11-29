#include <stdio.h>

int totalMarks(int marks[], int n)
{
    int total = 0;
    for (int i = 0; i < n; i++)
        total += marks[i];
    return total;
}

float averageMarks(int marks[], int n)
{
    return (float)totalMarks(marks, n) / n;
}

int highestMark(int marks[], int n)
{
    int highest = marks[0];
    for (int i = 1; i < n; i++)
        if (marks[i] > highest)
            highest = marks[i];
    return highest;
}

int lowestMark(int marks[], int n)
{
    int lowest = marks[0];
    for (int i = 1; i < n; i++)
        if (marks[i] < lowest)
            lowest = marks[i];
    return lowest;
}

int main()
{
    int marks[5], choice;

    printf("Enter marks for five subjects:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    do
    {
        printf("\n--- Student Performance Analysis System ---\n");
        printf("1. Total Marks\n");
        printf("2. Average Marks\n");
        printf("3. Highest Mark\n");
        printf("4. Lowest Mark\n");
        printf("5. Complete Performance Report\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Total Marks: %d\n", totalMarks(marks, 5));
                break;
            case 2:
                printf("Average Marks: %.2f\n", averageMarks(marks, 5));
                break;
            case 3:
                printf("Highest Mark: %d\n", highestMark(marks, 5));
                break;
            case 4:
                printf("Lowest Mark: %d\n", lowestMark(marks, 5));
                break;
            case 5:
                printf("\n--- Complete Performance Report ---\n");
                printf("Total Marks: %d\n", totalMarks(marks, 5));
                printf("Average Marks: %.2f\n", averageMarks(marks, 5));
                printf("Highest Mark: %d\n", highestMark(marks, 5));
                printf("Lowest Mark: %d\n", lowestMark(marks, 5));
                break;
            case 6:
                printf("Program exited.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
