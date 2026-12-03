#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char exp[100];
    int stack[100], top = -1;
    char *token;

    fgets(exp, sizeof(exp), stdin);

    token = strtok(exp, " \n");

    while(token != NULL) {
        if(token[0] >= '0' && token[0] <= '9') {
            stack[++top] = atoi(token);
        }
        else {
            int b = stack[top--];
            int a = stack[top--];
            int result;

            switch(token[0]) {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/': result = a / b; break;
                default: return 1;
            }

            stack[++top] = result;
        }

        token = strtok(NULL, " \n");
    }

    printf("Result = %d", stack[top]);

    return 0;
}
