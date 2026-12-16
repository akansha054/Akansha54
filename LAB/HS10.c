
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int data) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int data) {
    if (root == NULL)
        return createNode(data);

    if (data < root->data)
        root->left = insert(root->left, data);

    else if (data > root->data)
        root->right = insert(root->right, data);

    return root;
}

void kthSmallest(struct Node* root, int k,
                 int *count, int *answer) {
    if (root == NULL || *count >= k)
        return;

    kthSmallest(root->left, k, count, answer);

    (*count)++;

    if (*count == k) {
        *answer = root->data;
        return;
    }

    kthSmallest(root->right, k, count, answer);
}

int main() {
    struct Node* root = NULL;

    int a[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(a) / sizeof(a[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, a[i]);

    int k = 3;
    int count = 0;
    int answer = -1;

    kthSmallest(root, k, &count, &answer);

    if (count >= k)
        printf("%dth smallest = %d", k, answer);
    else
        printf("Invalid K");

    return 0;
}

