
#include <stdio.h>
#define MAX 100

int in[MAX], out[MAX];
int topIn = -1, topOut = -1;

void enqueue(int x) {
    in[++topIn] = x;
}

int dequeue() {
    if (topOut == -1) {
        while (topIn != -1) {
            out[++topOut] = in[topIn--];
        }
    }

    if (topOut == -1) {
        printf("Queue Underflow\n");
        return -1;
    }

    return out[topOut--];
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);

    printf("%d\n", dequeue());

    enqueue(4);

    printf("%d\n", dequeue());

    return 0;
}

