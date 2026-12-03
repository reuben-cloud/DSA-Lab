#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct ImageNode {
    char name[50];
    struct ImageNode *prev;
    struct ImageNode *next;
};

struct ImageNode *current = NULL;

void add_image(char *name) {
    struct ImageNode *newNode = (struct ImageNode *)malloc(sizeof(struct ImageNode));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    strcpy(newNode->name, name);
    newNode->prev = current;
    newNode->next = NULL;

    if (current != NULL) {
        current->next = newNode;
    }

    current = newNode;
    printf("Added & viewing: %s\n", current->name);
}

void prev_image() {
    if (current != NULL && current->prev != NULL) {
        current = current->prev;
        printf("Previous Image: %s\n", current->name);
    } else {
        printf("At the first image (no previous).\n");
    }
}

void next_image() {
    if (current != NULL && current->next != NULL) {
        current = current->next;
        printf("Next Image: %s\n", current->name);
    } else {
        printf("At the last image (no next).\n");
    }
}

void show_current() {
    if (current != NULL) {
        printf("Current Image: %s\n", current->name);
    } else {
        printf("Gallery is empty.\n");
    }
}

int main() {
    int choice;
    char name[50];

    while (1) {
        printf("\n--- Image Gallery ---\n");
        printf("1. Add Image\n2. Previous Image\n3. Next Image\n4. Current Image\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter image name: ");
                scanf("%s", name);
                add_image(name);
                break;
            case 2:
                prev_image();
                break;
            case 3:
                next_image();
                break;
            case 4:
                show_current();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
