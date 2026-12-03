#include <stdio.h>

int main() {
    int n, temp;
    printf("Size: ");
    scanf("%d", &n);

    int a[n];
    printf("Elements: ");
    for (int i = 0; i < n; i = i + 1)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i = i + 1) {
        for (int j = 0; j < n - 1 - i; j = j + 1) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Sorted: ");
    for (int i = 0; i < n; i = i + 1)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
