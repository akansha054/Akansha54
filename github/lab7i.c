#include <stdio.h>
#define MAX 100

int main() {
    int q[MAX], stack[MAX];
    int n, i, top = -1;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &q[i]);
    }

    for(i = 0; i < n; i++) {
        stack[++top] = q[i];
    }

    for(i = 0; i < n; i++) {
        q[i] = stack[top--];
    }

    printf("Reversed Queue: ");

    for(i = 0; i < n; i++) {
        printf("%d ", q[i]);
    }

    return 0;
}
