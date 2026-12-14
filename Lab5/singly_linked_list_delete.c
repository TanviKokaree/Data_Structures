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
            return;
        p->data = x;
        p->next = NULL;
        if (!head)
            head = p;
        else
            tail->next = p;
        tail = p;
    }
}
void deleteFirst(void)
{
    Node *t;
    if (!head)
    {
        printf("List is empty.\n");
        return;
    }
    t = head;
    head = head->next;
    printf("Deleted: %d\n", t->data);
    free(t);
}
void deleteLast(void)
{
    Node *t;
    if (!head)
    {
        printf("List is empty.\n");
        return;
    }
    if (!head->next)
    {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    t = head;
    while (t->next->next)
        t = t->next;
    printf("Deleted: %d\n", t->next->data);
    free(t->next);
    t->next = NULL;
}
void deleteValue(int x)
{
    Node *t = head, *prev = NULL;
    while (t && t->data != x)
    {
        prev = t;
        t = t->next;
    }
    if (!t)
    {
        printf("Element not found.\n");
        return;
    }
    if (!prev)
        head = t->next;
    else
        prev->next = t->next;
    free(t);
    printf("%d deleted.\n", x);
}
void display(void)
{
    Node *t = head;
    if (!t)
    {
        printf("List is empty.\n");
        return;
    }
    while (t)
    {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main(void)
{
    int ch, x;
    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");
    do
    {
        printf("\n1.Create list  2.Delete first  3.Delete specified value  4.Delete last  5.Display  6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            create();
            break;
        case 2:
            deleteFirst();
            break;
        case 3:
            printf("Value: ");
            scanf("%d", &x);
            deleteValue(x);
            break;
        case 4:
            deleteLast();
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