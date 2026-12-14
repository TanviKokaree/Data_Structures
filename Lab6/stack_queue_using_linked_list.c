#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
Node *top = NULL, *front = NULL, *rear = NULL;

void push(int x)
{
    Node *p = (Node *)malloc(sizeof(Node));
    if (!p)
        return;
    p->data = x;
    p->next = top;
    top = p;
}
void pop(void)
{
    Node *t;
    if (!top)
    {
        printf("Stack Underflow!\n");
        return;
    }
    t = top;
    printf("Popped: %d\n", t->data);
    top = top->next;
    free(t);
}
void displayStack(void)
{
    Node *t = top;
    if (!t)
    {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    while (t)
    {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}
void enqueue(int x)
{
    Node *p = (Node *)malloc(sizeof(Node));
    if (!p)
        return;
    p->data = x;
    p->next = NULL;
    if (!rear)
        front = rear = p;
    else
    {
        rear->next = p;
        rear = p;
    }
}
void dequeue(void)
{
    Node *t;
    if (!front)
    {
        printf("Queue Underflow!\n");
        return;
    }
    t = front;
    printf("Deleted: %d\n", t->data);
    front = front->next;
    if (!front)
        rear = NULL;
    free(t);
}
void displayQueue(void)
{
    Node *t = front;
    if (!t)
    {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue: ");
    while (t)
    {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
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
        printf("\n1.Push 2.Pop 3.Display Stack 4.Enqueue 5.Dequeue 6.Display Queue 7.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Value: ");
            scanf("%d", &x);
            push(x);
            break;
        case 2:
            pop();
            break;
        case 3:
            displayStack();
            break;
        case 4:
            printf("Value: ");
            scanf("%d", &x);
            enqueue(x);
            break;
        case 5:
            dequeue();
            break;
        case 6:
            displayQueue();
            break;
        case 7:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (ch != 7);
    return 0;
}