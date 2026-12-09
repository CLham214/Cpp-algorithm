#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Student;

typedef struct Node {
    int id;
    int score;
    struct Node *next;
} Node;

Node *insert(Node *head, Student s) {
    Node *p = head;
    Node *pre = NULL;

    while (p != NULL && p->id < s.id) {
        pre = p;
        p = p->next;
    }

    // 学号相同，保留较高成绩
    if (p != NULL && p->id == s.id) {
        if (s.score > p->score)
            p->score = s.score;
        return head;
    }

    // 创建新结点
    Node *q = (Node *)malloc(sizeof(Node));
    q->id = s.id;
    q->score = s.score;
    q->next = p;

    if (pre == NULL)
        head = q;
    else
        pre->next = q;

    return head;
}

int main() {
    Student a[10000];
    int n = 0;

    while (scanf("%d%d", &a[n].id, &a[n].score) == 2) {
        if (a[n].id == 0)
            break;
        n++;
    }

    Node *head = NULL;

    for (int i = 0; i < n; i++) {
        head = insert(head, a[i]);
    }

    Node *p = head;

    while (p != NULL) {
        printf("%d %d\n", p->id, p->score);
        Node *temp = p;
        p = p->next;
        free(temp);
    }

    return 0;
}