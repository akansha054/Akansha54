
#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[MAX], stack[MAX], queue[MAX];

    int top = -1;
    int front = 0, rear = -1;
    int i, n, flag = 1;

    printf("Enter a word: ");
    scanf("%99s", str);

    n = strlen(str);

    for (i = 0; i < n; i++) {
        stack[++top] = str[i];
        queue[++rear] = str[i];
    }

    while (top != -1 && front <= rear) {
        if (stack[top--] != queue[front++]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}

