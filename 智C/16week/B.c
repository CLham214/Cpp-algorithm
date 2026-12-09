#include <stdio.h>
#include <string.h>

int replace_str(char *s, char *t, char *g) {
    int count = 0;
    char temp[10000];
    char *p = s;

    while ((p = strstr(p, t)) != NULL) {
        strcpy(temp, p + strlen(t));
        strcpy(p, g);
        strcat(p, temp);

        p += strlen(g);
        count++;
    }

    return count;
}

int main() {
    char s[10000], t[1000], g[1000];
    scanf("%s%s%s", s, t, g);

    int count = replace_str(s, t, g);

    printf("%s\n", s);
    printf("count=%d\n", count);

    return 0;
}