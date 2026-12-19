#include <stdio.h>
 
int main()
{
    int a[10][10], visited[10] = {0}, q[10];
    int n, i, j, v, start, front = 0, rear = 0;
 
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
 
    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);
 
    q[rear++] = start;
    visited[start] = 1;
 
    printf("BFS traversal: ");
    while (front < rear)
    {
        v = q[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
            if (a[v][i] == 1 && visited[i] == 0)
            {
                q[rear++] = i;
                visited[i] = 1;
            }
    }
    printf("\n");
    return 0;
}
