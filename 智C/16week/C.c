#include <stdio.h>
#include <string.h>

typedef struct {
    long id;
    char name[10];
    char sex[2];
} PS;

int del(PS *p1, int m, PS *p2, int n) {
    int k = 0;
    for (int i = 0; i < m; i++) {
        int flag = 0;
        for (int j = 0; j < n; j++) {
            if (p1[i].id == p2[j].id) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            p1[k++] = p1[i];
        }
    }
    return k;
}

int merge(PS *p1, int m, PS *p2, int n) {
    int i = m - 1;
    int j = n - 1;
    int k = m + n - 1;

    while (i >= 0 && j >= 0) {
        if (p1[i].id > p2[j].id)
            p2[k--] = p1[i--];
        else
            p2[k--] = p2[j--];
    }

    while (i >= 0)
        p2[k--] = p1[i--];

    return m + n;
}

void sort(PS *p, int n) {
    PS temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(p[j].sex, p[j+1].sex) > 0 ||
                (strcmp(p[j].sex, p[j+1].sex) == 0 &&
                 strcmp(p[j].name, p[j+1].name) > 0)) {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

void display(PS *p, int n) {
    printf("ID NAME SEX\n");
    for (int i = 0; i < n; i++) {
        printf("%ld %s %s\n",
               p[i].id, p[i].name, p[i].sex);
    }
}

int main() {
    PS a[10] = {
        {101, "tom", "m"},
        {103, "mary", "f"},
        {104, "mark", "m"},
        {105, "julia", "f"},
        {106, "sara", "f"}
    };

    PS b[10] = {
        {102, "mark", "m"},
        {104, "mark", "m"}
    };

    int m = 5, n = 2;

    printf("a:\n");
    display(a, m);

    printf("b:\n");
    display(b, n);

    m = del(a, m, b, n);
    printf("a:\n");
    display(a, m);

    n = merge(a, m, b, n);
    printf("b:\n");
    display(b, n);

    sort(a, m);
    printf("a:\n");
    display(a, m);

    return 0;
}