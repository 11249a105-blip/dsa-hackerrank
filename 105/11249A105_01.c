#include <stdio.h>

int main() {
    int a[50], n, i, pos, val;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Array Elements:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    // Insertion
    printf("\nEnter position and value to insert: ");
    scanf("%d %d", &pos, &val);
    for(i = n; i >= pos; i--)
        a[i] = a[i - 1];
    a[pos - 1] = val;
    n++;

    // Deletion
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    for(i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;

    printf("Final Array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
