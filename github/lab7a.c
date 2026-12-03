#include <stdio.h>
#define MAX 5

int main() {
    int stack[MAX], top = -1;
    int n, i, x;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &x);

        if(top == MAX - 1) {
            printf("Overflow\n");
        } else {
            stack[++top] = x;
        }
    }

    while(top != -1) {
        printf("%d ", stack[top--]);
    }

    return 0;
}
