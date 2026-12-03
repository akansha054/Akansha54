#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *front = NULL, *rear = NULL;
    struct Node *newNode, *temp;
    int n, i, x;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &x);

        newNode = malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->next = NULL;

        if(front == NULL) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
    }

    if(front != NULL) {
        temp = front;
        printf("Removed %d\n", front->data);
        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }

    printf("Queue: ");

    temp = front;

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    while(front != NULL) {
        temp = front;
        front = front->next;
        free(temp);
    }

    return 0;
}
