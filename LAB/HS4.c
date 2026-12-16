
#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[MAX];
    char stack[MAX];

    int top = -1;
    int i, error = -1;

    printf("Enter expression: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++) {

        if (str[i] == '(' ||
            str[i] == '{' ||
            str[i] == '[') {

            stack[++top] = str[i];
        }

        else if (str[i] == ')' ||
                 str[i] == '}' ||
                 str[i] == ']') {

            if (top == -1) {
                error = i;
                break;
            }

            char ch = stack[top--];

            if ((str[i] == ')' && ch != '(') ||
                (str[i] == '}' && ch != '{') ||
                (str[i] == ']' && ch != '[')) {

                error = i;
                break;
            }
        }
    }

    if (error != -1) {
        printf("Error at index %d", error);
    }
    else if (top != -1) {
        printf("Error at index %d", i);
    }
    else {
        printf("Balanced");
    }

    return 0;
}

