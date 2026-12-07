#include <stdio.h>
#define MAX 20

int main() {
  int n, i, j;
  int adj[MAX][MAX], indegree[MAX] = {0};
  int queue[MAX], front = 0, rear = 0;
  int order[MAX], count = 0;

  printf("Enter the number of vertices: ");
  scanf("%d", &n);

  printf("Enter the adjacency matrix (0 or 1):\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      scanf("%d", &adj[i][j]);
      if (adj[i][j] == 1)
        indegree[j]++;
    }
  }

  for (i = 0; i < n; i++) {
    if (indegree[i] == 0)
      queue[rear++] = i;
  }

  while (front < rear) {
    int u = queue[front++];
    order[count++] = u;

    for (j = 0; j < n; j++) {
      if (adj[u][j] == 1) {
        indegree[j]--;
        if (indegree[j] == 0)
          queue[rear++] = j;
      }
    }
  }

  if (count < n) {
    printf("\nGraph contains a cycle! Topological sorting not possible.\n");
  } else {
    printf("\nTopological Order: ");
    for (i = 0; i < count; i++) {
      printf("%d ", order[i]);
    }
    printf("\n");
  }
  return 0;
}
