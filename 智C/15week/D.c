#include <stdio.h>
#include <string.h>

int FindNoVowel(char *str[], int num, char res[][20])
{
    int cnt = 0;

    // 第一步：筛选单词
    for (int i = 0; i < num; i++)
    {
        int flag = 1;

        for (int j = 0; str[i][j] != '\0'; j++)
        {
            char c = str[i][j];

            if (c == 'a' || c == 'e' || c == 'i' ||
                c == 'o' || c == 'u')
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
        {
            strcpy(res[cnt], str[i]);
            cnt++;
        }
    }

    // 第二步：冒泡排序
    char temp[20];

    for (int i = 0; i < cnt - 1; i++)
    {
        for (int j = 0; j < cnt - 1 - i; j++)
        {
            if (strcmp(res[j], res[j + 1]) > 0)
            {
                strcpy(temp, res[j]);
                strcpy(res[j], res[j + 1]);
                strcpy(res[j + 1], temp);
            }
        }
    }

    return cnt;
}

int main()
{
    char a[10][20];
    char *str[10];
    char res[10][20];

    for (int i = 0; i < 10; i++)
    {
        scanf("%19s", a[i]);
        str[i] = a[i];
    }

    int cnt = FindNoVowel(str, 10, res);

    for (int i = 0; i < cnt; i++)
    {
        printf("%s ", res[i]);
    }

    return 0;
}