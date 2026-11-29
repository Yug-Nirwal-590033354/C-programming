#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Employee
{
    char name[50];
    int id;
    struct Date joiningDate;
};

int main()
{
    int n, i;
    FILE *fp;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    fp = fopen("employee.dat", "wb");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Date of Joining (DD MM YYYY): ");
        scanf("%d %d %d",
              &emp[i].joiningDate.day,
              &emp[i].joiningDate.month,
              &emp[i].joiningDate.year);

        fwrite(&emp[i], sizeof(struct Employee), 1, fp);
    }

    fclose(fp);

    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("\nEmployee records from binary file:\n");

    for (i = 0; i < n; i++)
    {
        if (fread(&emp[i], sizeof(struct Employee), 1, fp) == 1)
        {
            printf("\nEmployee %d\n", i + 1);
            printf("Name: %s\n", emp[i].name);
            printf("ID: %d\n", emp[i].id);
            printf("Date of Joining: %02d/%02d/%04d\n",
                   emp[i].joiningDate.day,
                   emp[i].joiningDate.month,
                   emp[i].joiningDate.year);
        }
    }

    fclose(fp);

    return 0;
}
