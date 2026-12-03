#include <stdio.h>
#include <ctype.h>

int prec(char ch) {
    if(ch == '*' || ch == '/')
        return 2;
    if(ch == '+' || ch == '-')
        return 1;
    return 0;
}

int main() {
    char infix[100], stack[100], postfix[100];
    int top = -1, j = 0, i;

    scanf("%s", infix);

    for(i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if(isalnum(ch)) {
            postfix[j++] = ch;
        }
        else if(ch == '(') {
            stack[++top] = ch;
        }
        else if(ch == ')') {
            while(top != -1 && stack[top] != '(')
                postfix[j++] = stack[top--];
            top--;
        }
        else {
            while(top != -1 && stack[top] != '(' &&
                  prec(stack[top]) >= prec(ch)) {
                postfix[j++] = stack[top--];
            }

            stack[++top] = ch;

            printf("Stack: ");
            for(int k = 0; k <= top; k++)
                printf("%c", stack[k]);
            printf("\n");
        }
    }

    while(top != -1)
        postfix[j++] = stack[top--];

    postfix[j] = '\0';

    printf("Postfix: %s", postfix);

    return 0;
}
