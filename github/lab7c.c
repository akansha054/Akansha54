#include <stdio.h>

int main() {
    char s[100], stack[100];
    int top = -1, i, valid = 1;

    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++) {

        if(s[i] == '(' || s[i] == '[' || s[i] == '{') {
            stack[++top] = s[i];
        }
        else {
            if(top == -1) {
                valid = 0;
                break;
            }

            char ch = stack[top--];

            if((s[i] == ')' && ch != '(') ||
               (s[i] == ']' && ch != '[') ||
               (s[i] == '}' && ch != '{')) {
                valid = 0;
                break;
            }
        }
    }

    if(top != -1)
        valid = 0;

    if(valid)
        printf("Balanced");
    else
        printf("Not balanced");

    return 0;
}
