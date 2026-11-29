#include <stdio.h>

int main(void)
{
    int n, target, found = 0;

    printf("Enter array size (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    int values[100];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1)
            return 1;
    }

    printf("Enter value to search: ");
    if (scanf("%d", &target) != 1)
        return 1;

    for (int i = 0; i < n; i++) {
        if (values[i] == target) {
            printf("Found at index %d (position %d).\n", i, i + 1);
            found = 1;
        }
    }

    if (!found)
        printf("Element not found.\n");

    return 0;
}