#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    int id;
    char title[40];
    struct Book *left, *right;
};

struct Book *root = NULL;

struct Book* insert(struct Book *curr, int id, char title[]) {
    if (curr == NULL) {
        struct Book *b = malloc(sizeof(struct Book));
        b->id = id;
        strcpy(b->title, title);
        b->left = b->right = NULL;
        return b;
    }
    if (id < curr->id) curr->left = insert(curr->left, id, title);
    else if (id > curr->id) curr->right = insert(curr->right, id, title);
    else printf("ID already exists!\n");
    return curr;
}

void search(struct Book *curr, int id) {
    if (curr == NULL) { printf("Book not found!\n"); return; }
    if (curr->id == id) printf("Found: %s (ID: %d)\n", curr->title, curr->id);
    else if (id < curr->id) search(curr->left, id);
    else search(curr->right, id);
}

struct Book* del(struct Book *curr, int id) {
    if (curr == NULL) { printf("Book not found!\n"); return NULL; }
    if (id < curr->id) curr->left = del(curr->left, id);
    else if (id > curr->id) curr->right = del(curr->right, id);
    else {
        if (curr->left == NULL) { struct Book *t = curr->right; free(curr); return t; }
        if (curr->right == NULL) { struct Book *t = curr->left; free(curr); return t; }
        struct Book *s = curr->right;
        while (s->left != NULL) s = s->left;
        curr->id = s->id;
        strcpy(curr->title, s->title);
        curr->right = del(curr->right, s->id);
    }
    return curr;
}

void showSorted(struct Book *curr) {
    if (curr != NULL) {
        showSorted(curr->left);
        printf("ID: %d | %s\n", curr->id, curr->title);
        showSorted(curr->right);
    }
}

int main() {
    int ch, id;
    char title[40];
    while (1) {
        printf("\n1.Add 2.Search 3.Delete 4.Show All 5.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("ID & Title: "); scanf("%d %[^\n]", &id, title); root = insert(root, id, title); break;
            case 2: printf("ID: "); scanf("%d", &id); search(root, id); break;
            case 3: printf("ID: "); scanf("%d", &id); root = del(root, id); break;
            case 4: showSorted(root); break;
            case 5: return 0;
        }
    }
}
