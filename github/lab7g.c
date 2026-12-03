#include <stdio.h>
#define MAX 5

int main() {
    int q[MAX];
    int front = 0, rear = -1, count = 0;
    int i, x;

    for(i = 1; i <= 5; i++) {
        rear = (rear + 1) % MAX;
        q[rear] = i;
        count++;
    }

    for(i = 0; i < 2; i++) {
        front = (front + 1) % MAX;
        count--;
    }

    for(x = 6; x <= 7; x++) {
        if(count == MAX) {
            printf("Queue full\n");
            break;
        }

        rear = (rear + 1) % MAX;
        q[rear] = x;
        count++;
    }

    printf("Queue: ");

    for(i = 0; i < count; i++) {
        printf("%d ", q[(front + i) % MAX]);
    }

    return 0;
}
