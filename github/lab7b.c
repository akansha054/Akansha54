#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *top = NULL, *newNode, *temp;
    int n, i, x;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &x);

        newNode = malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->next = top;
        top = newNode;
    }

    printf("Top to bottom: ");
    temp = top;

    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nPopped: ");

    while(top != NULL) {
        temp = top;
        printf("%d ", top->data);
        top = top->next;
        free(temp);
    }

    return 0;
}
