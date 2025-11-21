#include <stdio.h>

int main() {
    int a[50], n, key, mid, low = 0, high, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    high = n - 1;

    printf("Enter key: ");
    scanf("%d", &key);

    while(low <= high) {
        mid = (low + high) / 2;
        if(a[mid] == key) {
            printf("Found at %d\n", mid + 1);
            return 0;
        } else if(key > a[mid])
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Not found\n");
    return 0;
}
