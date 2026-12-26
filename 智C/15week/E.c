#include <stdio.h>
#include <string.h>
#include <ctype.h>

void count(char a[], char w[][10], int n, int b[])
{
    int i = 0;
    char temp[10000];

    for (int k = 0; k < n; k++)
        b[k] = 0;

    while (a[i] != '\0')
    {
        while (a[i] != '\0' && !isalpha(a[i]))
            i++;

        if (a[i] == '\0')
            break;

        int j = 0;

        while (isalpha(a[i]))
        {
            temp[j] = a[i];
            j++;
            i++;
        }

        temp[j] = '\0';

        for (int k = 0; k < n; k++)
        {
            if (strcmp(temp, w[k]) == 0)
                b[k]++;
        }
    }
}

int main()
{
    char a[10000];
    char w[2][10];
    int b[2];

    fgets(a, sizeof(a), stdin);

    // 提取前两个单词
    int i = 0;

    for (int k = 0; k < 2; k++)
    {
        while (a[i] != '\0' && !isalpha(a[i]))
            i++;

        int j = 0;

        while (isalpha(a[i]))
        {
            w[k][j] = a[i];
            i++;
            j++;
        }

        w[k][j] = '\0';
    }

    // 调用函数统计
    count(a, w, 2, b);

    printf("%s:%d %s:%d", w[0], b[0], w[1], b[1]);

    return 0;
}