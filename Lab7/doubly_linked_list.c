#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *prev, *next;
} Node;
Node *head = NULL;

void create(void)
{
    int n, i, x;
    Node *p, *tail = NULL;
    printf("Number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Value: ");
        scanf("%d", &x);
        p = (Node *)malloc(sizeof(Node));
        if (!p)
            return;
        p->data = x;
        p->prev = tail;
        p->next = NULL;
        if (!head)
            head = p;
        else
            tail->next = p;
        tail = p;
    }
}
void insertLeft(int target, int x)
{
    Node *t = head, *p;
    while (t && t->data != target)
        t = t->next;
    if (!t)
    {
        printf("Target value not found.\n");
        return;
    }
    p = (Node *)malloc(sizeof(Node));
    if (!p)
        return;
    p->data = x;
    p->prev = t->prev;
    p->next = t;
    if (t->prev)
        t->prev->next = p;
    else
        head = p;
    t->prev = p;
    printf("%d inserted to the left of %d.\n", x, target);
}
void deleteValue(int x)
{
    Node *t = head;
    while (t && t->data != x)
        t = t->next;
    if (!t)
    {
        printf("Value not found.\n");
        return;
    }
    if (t->prev)
        t->prev->next = t->next;
    else
        head = t->next;
    if (t->next)
        t->next->prev = t->prev;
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
    printf("NULL <-> ");
    while (t)
    {
        printf("%d <-> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}
int main(void)
{
    int ch, target, x;
    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");
    do
    {
        printf("\n1.Create list 2.Insert left of value 3.Delete by value 4.Display 5.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            create();
            break;
        case 2:
            printf("Existing value and new value: ");
            scanf("%d%d", &target, &x);
            insertLeft(target, x);
            break;
        case 3:
            printf("Value to delete: ");
            scanf("%d", &x);
            deleteValue(x);
            break;
        case 4:
            display();
            break;
        case 5:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (ch != 5);
    return 0;
}
