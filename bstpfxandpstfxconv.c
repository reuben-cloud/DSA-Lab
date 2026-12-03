#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int val) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = val;
    n->left = NULL;
    n->right = NULL;
    return n;
}

struct node* insert(struct node *root, int val) {
    if (root == NULL)
        return createNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

// Prefix (Root -> Left -> Right)
void prefix(struct node *root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    prefix(root->left);
    prefix(root->right);
}

// Postfix (Left -> Right -> Root)
void postfix(struct node *root) {
    if (root == NULL) return;
    postfix(root->left);
    postfix(root->right);
    printf("%d ", root->data);
}

int main() {
    struct node *root = NULL;
    int n, val;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("Prefix: ");
    prefix(root);
    printf("\n");

    printf("Postfix: ");
    postfix(root);
    printf("\n");

    return 0;
}
