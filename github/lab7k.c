#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    int front = 0, rear = -1;
    int MAX = 5;

    for(int i = 1; i <= 5; i++) {
        q.push(i);
        rear++;
    }

    cout << "Dequeued: " << q.front() << endl;
    q.pop();
    front++;

    if(rear == MAX - 1) {
        cout << "Queue full" << endl;
    }

    cout << "front = " << front;
    cout << ", rear = " << rear;

    return 0;
}
