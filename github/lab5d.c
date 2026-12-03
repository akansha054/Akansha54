#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10000

void merge(int a[], int l, int m, int r) {
    int temp[N];
    int i = l, j = m + 1, k = 0;

    while (i <= m && j <= r) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++, k++)
        a[i] = temp[k];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;

        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivot = a[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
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
    int a[N], b[N];

    srand(time(NULL));

    for (int i = 0; i < N; i++) {
        a[i] = rand() % 100000;
        b[i] = a[i];
    }

    clock_t start, end;
    double mergeTime, quickTime;

    start = clock();
    mergeSort(a, 0, N - 1);
    end = clock();

    mergeTime = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    quickSort(b, 0, N - 1);
    end = clock();

    quickTime = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Merge sort: %.6f s\n", mergeTime);
    printf("Quick sort: %.6f s\n", quickTime);

    return 0;
}
