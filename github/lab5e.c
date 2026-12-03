#include <stdio.h>

long long comparisons = 0;

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivot = a[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
            comparisons++;

            if (a[j] <= pivot) {
                i++;

                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        int temp = a[i + 1];
        a[i + 1] = a[high];
        a[high] = temp;

        int p = i + 1;

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    int n, a[100];

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        a[i] = i + 1;

    quickSort(a, 0, n - 1);
    printf("Sorted comparisons: %lld\n", comparisons);

    comparisons = 0;

    for (int i = 0; i < n; i++)
        a[i] = n - i;

    quickSort(a, 0, n - 1);
    printf("Reverse comparisons: %lld\n", comparisons);

    printf("n(n-1)/2 = %lld\n",
           (long long)n * (n - 1) / 2);

    return 0;
}
