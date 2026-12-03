#include <stdio.h>

float average(int a[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += a[i];
    }

    return (float)sum / n;
}

int aboveAvg(int a[], int n, float avg)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > avg)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int n, a[100];
    float avg;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    avg = average(a, n);

    printf("Average = %.1f\n", avg);
    printf("Above = %d", aboveAvg(a, n, avg));

    return 0;
}
