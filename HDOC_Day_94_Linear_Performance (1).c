#include <stdio.h>
#include <math.h>

#define N 8

double calculateMean(int data[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += data[i];

    return sum / n;
}

double calculateSlope(int marks[], int numericLabels[], int n,
                      double meanMarks, double meanLabels)
{
    double numerator = 0;
    double denominator = 0;

    for (int i = 0; i < n; i++)
    {
        numerator += (marks[i] - meanMarks) *
                     (numericLabels[i] - meanLabels);

        denominator += (marks[i] - meanMarks) *
                       (marks[i] - meanMarks);
    }

    return numerator / denominator;
}

double calculateIntercept(double meanMarks, double meanLabels, double slope)
{
    return meanLabels - slope * meanMarks;
}

double predict(double slope, double intercept, int mark)
{
    return slope * mark + intercept;
}

char performanceClass(int value)
{
    switch (value)
    {
        case 0: return 'F';
        case 1: return 'P';
        case 2: return 'G';
        case 3: return 'E';
        default: return '?';
    }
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
    int numericLabels[N];

    int studentMark;

    /* Convert character labels to numerical values */
    for (int i = 0; i < N; i++)
    {
        switch (labels[i])
        {
            case 'F': numericLabels[i] = 0; break;
            case 'P': numericLabels[i] = 1; break;
            case 'G': numericLabels[i] = 2; break;
            case 'E': numericLabels[i] = 3; break;
        }
    }

    double meanMarks = calculateMean(marks, N);
    double meanLabels = calculateMean(numericLabels, N);

    double m = calculateSlope(marks, numericLabels, N,
                              meanMarks, meanLabels);

    double c = calculateIntercept(meanMarks, meanLabels, m);

    printf("Enter student's mark: ");
    scanf("%d", &studentMark);

    double predictedValue = predict(m, c, studentMark);

    int roundedPrediction = (int)round(predictedValue);

    /* Keep prediction within valid class range */
    if (roundedPrediction < 0)
        roundedPrediction = 0;
    else if (roundedPrediction > 3)
        roundedPrediction = 3;

    char predictedLabel = performanceClass(roundedPrediction);

    printf("\nMean of marks = %.2f\n", meanMarks);
    printf("Mean of numerical labels = %.2f\n", meanLabels);

    printf("\nLinear Model: y = mx + c\n");
    printf("Slope (m) = %.4f\n", m);
    printf("Intercept (c) = %.4f\n", c);

    printf("\nPredicted numerical value = %.4f\n", predictedValue);
    printf("Rounded class value = %d\n", roundedPrediction);

    printf("Final Performance Class = %c - %s\n",
           predictedLabel, className(predictedLabel));

    return 0;
}
