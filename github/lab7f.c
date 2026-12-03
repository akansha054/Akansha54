#include <stdio.h>
#define MAX 5

int main() {
    int q[MAX];
    int front = -1, rear = -1;
    int i;

    for(i = 1; i <= 5; i++) {
        if(rear == MAX - 1)
            break;

        if(front == -1)
            front = 0;

        q[++rear] = i;
    }

    printf("Dequeued: %d\n", q[front]);
    front++;

    if(rear == MAX - 1) {
        printf("Queue full\n");
    }

    printf("front = %d, rear = %d", front, rear);

    return 0;
}
