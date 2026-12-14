#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
Node *head = NULL;

void create(void)
{
    int n, i, x;
    Node *p, *tail = NULL;
    printf("How many nodes? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &x);
        p = (Node *)malloc(sizeof(Node));
        if (!p)
        {
            printf("Memory allocation failed.\n");
            return;
        }
        p->data = x;
        p->next = NULL;
        if (!head)
            head = p;
        else
            tail->next = p;
        tail = p;
    }
}
void insertFirst(int x)
{
    Node *p = (Node *)malloc(sizeof(Node));
    if (!p)
        return;
    p->data = x;
    p->next = head;
    head = p;
}
void insertEnd(int x)
{
    Node *p = (Node *)malloc(sizeof(Node)), *t = head;
    if (!p)
        return;
    p->data = x;
    p->next = NULL;
    if (!head)
    {
        head = p;
        return;
    }
    while (t->next)
        t = t->next;
    t->next = p;
}
void insertAt(int x, int pos)
{
    int i;
    Node *t = head, *p;
    if (pos <= 1)
    {
        insertFirst(x);
        return;
    }
    for (i = 1; t && i < pos - 1; i++)
        t = t->next;
    if (!t)
    {
        printf("Invalid position.\n");
        return;
    }
    p = (Node *)malloc(sizeof(Node));
    if (!p)
        return;
    p->data = x;
    p->next = t->next;
    t->next = p;
}
void display(void)
{
    Node *t = head;
    if (!t)
    {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    while (t)
    {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main(void)
{
    int ch, x, pos;
    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");
    do
    {
        printf("\n1.Create list  2.Insert first  3.Insert at position  4.Insert end  5.Display  6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            create();
            break;
        case 2:
            printf("Value: ");
            scanf("%d", &x);
            insertFirst(x);
            break;
        case 3:
            printf("Value and position: ");
            scanf("%d%d", &x, &pos);
            insertAt(x, pos);
            break;
        case 4:
            printf("Value: ");
            scanf("%d", &x);
            insertEnd(x);
            break;
        case 5:
            display();
            break;
        case 6:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (ch != 6);
    return 0;
}
