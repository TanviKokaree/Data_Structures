#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createList(void)
{
    int n, i, x;
    Node *head = NULL, *tail = NULL, *p;
    printf("Number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Value: ");
        scanf("%d", &x);
        p = (Node *)malloc(sizeof(Node));
        if (!p)
            return head;
        p->data = x;
        p->next = NULL;
        if (!head)
            head = p;
        else
            tail->next = p;
        tail = p;
    }
    return head;
}
void display(Node *h)
{
    if (!h)
    {
        printf("List is empty.\n");
        return;
    }
    while (h)
    {
        printf("%d -> ", h->data);
        h = h->next;
    }
    printf("NULL\n");
}
void sortList(Node *h)
{
    Node *i, *j;
    int temp;
    for (i = h; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
}
Node *reverseList(Node *h)
{
    Node *prev = NULL, *next;
    while (h)
    {
        next = h->next;
        h->next = prev;
        prev = h;
        h = next;
    }
    return prev;
}
Node *concatenate(Node *a, Node *b)
{
    Node *t;
    if (!a)
        return b;
    t = a;
    while (t->next)
        t = t->next;
    t->next = b;
    return a;
}
int main(void)
{
    Node *a, *b;

    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");

    printf("Create first list:\n");
    a = createList();

    printf("Create second list:\n");
    b = createList();

    printf("First list: ");
    display(a);

    sortList(a);
    printf("Sorted first list: ");
    display(a);

    a = reverseList(a);
    printf("Reversed first list: ");
    display(a);

    a = concatenate(a, b);
    printf("Concatenated list: ");
    display(a);

    return 0;
}
