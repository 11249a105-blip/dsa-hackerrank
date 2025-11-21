#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int i = l, j = m + 1, k = 0;
    int b[50];

    // Merge the two halves into temporary array b[]
    while (i <= m && j <= r) {
        if (a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    // Copy remaining elements of left half (if any)
    while (i <= m)
        b[k++] = a[i++];

    // Copy remaining elements of right half (if any)
    while (j <= r)
        b[k++] = a[j++];

    // Copy back merged elements to original array
    k = 0;
    for (i = l; i <= r; i++)
        a[i] = b[k++];
}

void mergesort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;

        mergesort(a, l, m);      // Left half
        mergesort(a, m + 1, r);  // Right half
        merge(a, l, m, r);       // Merge the halves
    }
}

int main() {
    int n, a[50];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    mergesort(a, 0, n - 1);

    printf("Sorted array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
