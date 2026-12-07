#include <stdio.h>
#define MAX 20
#define INF 99999

int main() {
  int n, src, i, j, count;
  int cost[MAX][MAX], dist[MAX], visited[MAX];

  printf("Enter the number of vertices: ");
  scanf("%d", &n);

  printf("Enter the cost adjacency matrix (0 for no edge):\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      scanf("%d", &cost[i][j]);
      if (cost[i][j] == 0)
        cost[i][j] = INF;
    }
  }

  printf("Enter the source vertex (0 to %d): ", n - 1);
  scanf("%d", &src);

  for (i = 0; i < n; i++) {
    dist[i] = INF;
    visited[i] = 0;
  }
  dist[src] = 0;

  for (count = 0; count < n - 1; count++) {
    int min = INF, u = -1;

    for (i = 0; i < n; i++) {
      if (!visited[i] && dist[i] < min) {
        min = dist[i];
        u = i;
      }
    }

    if (u == -1)
      break;

    visited[u] = 1;
    for (j = 0; j < n; j++) {
      if (!visited[j] && cost[u][j] != INF && dist[u] + cost[u][j] < dist[j]) {
        dist[j] = dist[u] + cost[u][j];
      }
    }
  }

  printf("\nShortest distances from vertex %d:\n", src);
  for (i = 0; i < n; i++) {
    if (dist[i] == INF)
      printf("Vertex %d : INF\n", i);
    else
      printf("Vertex %d : %d\n", i, dist[i]);
  }
  return 0;
}
