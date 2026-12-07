#include <stdio.h>
#define MAX 20
#define INF 99999

int main() {
  int n, i, j;
  int cost[MAX][MAX];
  int visited[MAX] = {0};
  int edges = 0, min_cost = 0;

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

  visited[0] = 1;
  printf("\nEdges in Minimum Spanning Tree:\n");

  while (edges < n - 1) {
    int min = INF, u = -1, v = -1;

    for (i = 0; i < n; i++) {
      if (visited[i]) {
        for (j = 0; j < n; j++) {
          if (!visited[j] && cost[i][j] < min) {
            min = cost[i][j];
            u = i;
            v = j;
          }
        }
      }
    }

    if (u == -1 || v == -1) {
      printf("Graph is disconnected! MST cannot be formed.\n");
      return 1;
    }

    printf("Edge %d: (%d -> %d)  Cost = %d\n", edges + 1, u, v, min);
    min_cost += min;
    visited[v] = 1;
    edges++;
  }

  printf("\nMinimum Cost = %d\n", min_cost);
  return 0;
}
