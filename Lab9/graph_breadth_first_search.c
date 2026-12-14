#include <stdio.h>
#define MAX 20

int main(void)
{
    int a[MAX][MAX] = {0}, visited[MAX] = {0}, q[MAX];
    int n, i, j, start, front = 0, rear = -1, v;

    printf("====================================\n");
    printf("Name : Tanvi Kokare\n");
    printf("USN  : 1BM26CS604\n");
    printf("====================================\n");

    printf("Number of vertices (max %d): ", MAX);
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Starting vertex (1 to %d): ", n);
    scanf("%d", &start);

    start--;

    if (start < 0 || start >= n)
    {
        printf("Invalid start vertex.\n");
        return 0;
    }

    visited[start] = 1;
    q[++rear] = start;

    printf("BFS traversal: ");

    while (front <= rear)
    {
        v = q[front++];
        printf("%d ", v + 1);

        for (i = 0; i < n; i++)
            if (a[v][i] && !visited[i])
            {
                visited[i] = 1;
                q[++rear] = i;
            }
    }

    printf("\n");
    return 0;
}