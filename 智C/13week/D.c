#include <stdio.h>



static int gcd(int x, int y)
{
    int t;
    if (x < 0) {
        x = -x;
    }
    if (y < 0) {
        y = -y;
    }
    while (y != 0) {
        t = x % y;
        x = y;
        y = t;
    }
    return x;
}

int Del_findgcd(int a[], int n, int *f)
{
    int i, j, cnt, g;

    j = 0;
    for (i = 0; i < n; ++i) {
        if (i % 2 == 0) {
            a[j] = a[i];
            ++j;
        }
    }
    cnt = j;

    g = a[0];
    for (i = 1; i < cnt; ++i) {
        g = gcd(g, a[i]);
    }
    *f = g;

    return cnt;
}

int main()
{
    int a[10];
    int i, cnt, f;

    for (i = 0; i < 10; ++i) {
        scanf("%d", &a[i]);
    }

    cnt = Del_findgcd(a, 10, &f);

    for (i = 0; i < cnt; ++i) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf(", max common divisor is %d.\n", f);

    return 0;
}