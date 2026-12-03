#include <stdio.h>

int main() {
    int n, a[100];

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int maxEnding = a[0];
    int maxSoFar = a[0];

    for (int i = 1; i < n; i++) {
        if (maxEnding + a[i] > a[i])
            maxEnding = maxEnding + a[i];
        else
            maxEnding = a[i];

        if (maxEnding > maxSoFar)
            maxSoFar = maxEnding;
    }

    printf("Max sum = %d\n", maxSoFar);

    return 0;
}
