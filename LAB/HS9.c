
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

struct Node* buildTree() {
    int data;
    scanf("%d", &data);

    if (data == -1)
        return NULL;

    struct Node* root = createNode(data);

    root->left = buildTree();
    root->right = buildTree();

    return root;
}

int identical(struct Node* a, struct Node* b) {
    if (a == NULL && b == NULL)
        return 1;

    if (a == NULL || b == NULL)
        return 0;

    return (a->data == b->data &&
            identical(a->left, b->left) &&
            identical(a->right, b->right));
}

void freeTree(struct Node* root) {
    if (root == NULL) return;

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main() {
    struct Node *root1, *root2;

    printf("Enter first tree in preorder (-1 for NULL):\n");
    root1 = buildTree();

    printf("Enter second tree in preorder (-1 for NULL):\n");
    root2 = buildTree();

    if (identical(root1, root2))
        printf("Identical");
    else
        printf("Not identical");

    freeTree(root1);
    freeTree(root2);

    return 0;
}

