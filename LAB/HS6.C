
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

struct Node* buildTree(int a[], int n) {
    if (n == 0 || a[0] == -1)
        return NULL;

    struct Node* root = createNode(a[0]);

    struct Node* queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;
    int i = 1;

    while (front < rear && i < n) {
        struct Node* temp = queue[front++];

        if (a[i] != -1) {
            temp->left = createNode(a[i]);
            queue[rear++] = temp->left;
        }
        i++;

        if (i < n && a[i] != -1) {
            temp->right = createNode(a[i]);
            queue[rear++] = temp->right;
        }
        i++;
    }

    return root;
}

void levelOrder(struct Node* root) {
    if (root == NULL) return;

    struct Node* queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        struct Node* temp = queue[front++];
        printf("%d ", temp->data);

        if (temp->left)
            queue[rear++] = temp->left;

        if (temp->right)
            queue[rear++] = temp->right;
    }
}

int sumTree(struct Node* root) {
    if (root == NULL)
        return 0;

    return root->data +
           sumTree(root->left) +
           sumTree(root->right);
}

void freeTree(struct Node* root) {
    if (root == NULL) return;

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main() {
    int a[] = {1, 2, 3, 4, -1, 5, -1};
    int n = sizeof(a) / sizeof(a[0]);

    struct Node* root = buildTree(a, n);

    printf("Level Order: ");
    levelOrder(root);

    printf("\nSum = %d", sumTree(root));

    freeTree(root);
    return 0;
}

