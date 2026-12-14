#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int x)
{
    if (!root)
    {
        Node *p = (Node *)malloc(sizeof(Node));
        if (!p)
            return NULL;
        p->data = x;
        p->left = p->right = NULL;
        return p;
    }
    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);
    else
        printf("Duplicate value ignored.\n");
    return root;
}
void inorder(Node *r)
{
    if (r)
    {
        inorder(r->left);
        printf("%d ", r->data);
        inorder(r->right);
    }
}
void preorder(Node *r)
{
    if (r)
    {
        printf("%d ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}
void postorder(Node *r)
{
    if (r)
    {
        postorder(r->left);
        postorder(r->right);
        printf("%d ", r->data);
    }
}
void display(Node *r, int level)
{
    int i;
    if (!r)
        return;
    display(r->right, level + 1);
    for (i = 0; i < level; i++)
        printf("    ");
    printf("%d\n", r->data);
    display(r->left, level + 1);
}
int main(void)
{
    Node *root = NULL;
    int n, i, x;

    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");

    printf("Number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("\nIn-order: ");
    inorder(root);

    printf("\nPre-order: ");
    preorder(root);

    printf("\nPost-order: ");
    postorder(root);

    printf("\nTree structure (right side shown above):\n");
    display(root, 0);

    printf("\n");
    return 0;
}