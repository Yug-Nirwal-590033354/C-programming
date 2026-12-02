#include <stdio.h>
#include <math.h>

#define N 8
#define K 3

double calculateDistance(int x, int y)
{
    return sqrt((double)(x - y) * (x - y));
}

void findNearestNeighbors(double distances[], int nearest[])
{
    int used[N] = {0};

    for (int i = 0; i < K; i++)
    {
        double minDistance = 1000000.0;
        int minIndex = -1;

        for (int j = 0; j < N; j++)
        {
            if (!used[j] && distances[j] < minDistance)
            {
                minDistance = distances[j];
                minIndex = j;
            }
        }

        nearest[i] = minIndex;
        used[minIndex] = 1;
    }
}

char predictPerformance(char labels[], int nearest[])
{
    int countF = 0, countP = 0, countG = 0, countE = 0;

    for (int i = 0; i < K; i++)
    {
        switch (labels[nearest[i]])
        {
            case 'F': countF++; break;
            case 'P': countP++; break;
            case 'G': countG++; break;
            case 'E': countE++; break;
        }
    }

    char prediction = 'F';
    int maxCount = countF;

    if (countP > maxCount)
    {
        maxCount = countP;
        prediction = 'P';
    }
    if (countG > maxCount)
    {
        maxCount = countG;
        prediction = 'G';
    }
    if (countE > maxCount)
    {
        prediction = 'E';
    }

    return prediction;
}

const char *className(char label)
{
    switch (label)
    {
        case 'F': return "Fail";
        case 'P': return "Pass";
        case 'G': return "Good";
        case 'E': return "Excellent";
        default: return "Unknown";
    }
}

int main()
{
    int marks[N] = {35, 42, 50, 58, 65, 72, 80, 90};
    char labels[N] = {'F', 'F', 'P', 'P', 'G', 'G', 'E', 'E'};

    int inputMark;
    double distances[N];
    int nearest[K];

    printf("Enter student's mark: ");
    scanf("%d", &inputMark);

    printf("\nDistances from training marks:\n");
    for (int i = 0; i < N; i++)
    {
        distances[i] = calculateDistance(inputMark, marks[i]);
        printf("Mark %d (%c) -> Distance = %.2f\n",
               marks[i], labels[i], distances[i]);
    }

    findNearestNeighbors(distances, nearest);

    printf("\nThree nearest neighbors:\n");
    for (int i = 0; i < K; i++)
    {
        int index = nearest[i];
        printf("Mark = %d, Label = %c (%s), Distance = %.2f\n",
               marks[index], labels[index], className(labels[index]),
               distances[index]);
    }

    char prediction = predictPerformance(labels, nearest);

    printf("\nPredicted Performance Class: %c - %s\n",
           prediction, className(prediction));

    return 0;
}
