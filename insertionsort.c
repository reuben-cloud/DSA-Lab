#include <stdio.h>

int main() {
    int n, key, j;
    printf("Size: ");
    scanf("%d", &n);

    int a[n];
    printf("Elements: ");
    for (int i = 0; i < n; i = i + 1)
        scanf("%d", &a[i]);

    for (int i = 1; i < n; i = i + 1) {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = key;
    }

    printf("Sorted: ");
    for (int i = 0; i < n; i = i + 1)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
