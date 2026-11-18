#include <stdio.h>

int main(void)
{
    int a[10] = {5, 23, 28, 34, 43, 45, 56, 60, 67, 90};
    int x, low, high, mid, found;

    scanf("%d", &x);

    low = 0;
    high = 9;
    found = 0;

    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == x) {
            found = 1;
            break;
        } else if (a[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found) {
        printf("%d\n", mid);
    } else {
        printf("not found\n");
    }

    return 0;
}