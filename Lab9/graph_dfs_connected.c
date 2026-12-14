#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX], n;

void dfs(int v)
{
    int i;
    visited[v] = 1;
    printf("%d ", v + 1);

    for (i = 0; i < n; i++)
        if (a[v][i] && !visited[i])
            dfs(i);
}

int main(void)
{
    int i, j, start, count = 0;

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

    printf("DFS traversal from vertex %d: ", start + 1);
    dfs(start);
    printf("\n");

    for (i = 0; i < n; i++)
        if (visited[i])
            count++;

    if (count == n)
        printf("Graph is connected.\n");
    else
        printf("Graph is not connected.\n");

    return 0;
}