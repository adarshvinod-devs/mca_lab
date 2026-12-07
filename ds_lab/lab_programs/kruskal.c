#include <stdio.h>
#define MAX 20
#define INF 99999

int parent[MAX];

int find(int i) {
  while (parent[i] != i)
    i = parent[i];
  return i;
}

void union_set(int a, int b) {
  int root_a = find(a);
  int root_b = find(b);
  parent[root_b] = root_a;
}

int main() {
  int n, i, j;
  int cost[MAX][MAX];
  int edges = 0, min_cost = 0;

  printf("Enter the number of vertices: ");
  scanf("%d", &n);

  printf("Enter the cost adjacency matrix (0 for no edge):\n");
  for (i = 0; i < n; i++) {
    parent[i] = i;
    for (j = 0; j < n; j++) {
      scanf("%d", &cost[i][j]);
      if (cost[i][j] == 0)
        cost[i][j] = INF;
    }
  }

  printf("\nEdges in Minimum Spanning Tree:\n");
  while (edges < n - 1) {
    int min = INF, u = -1, v = -1;

    for (i = 0; i < n; i++) {
      for (j = i + 1; j < n; j++) {
        if (cost[i][j] < min) {
          min = cost[i][j];
          u = i;
          v = j;
        }
      }
    }

    if (u == -1 || v == -1) {
      printf("Graph is disconnected! MST cannot be formed.\n");
      return 1;
    }

    int root_u = find(u);
    int root_v = find(v);
    if (root_u != root_v) {
      printf("Edge %d: (%d - %d)  Cost = %d\n", edges + 1, u, v, min);
      min_cost += min;
      union_set(root_u, root_v);
      edges++;
    }
    cost[u][v] = cost[v][u] = INF;
  }

  printf("\nMinimum Cost = %d\n", min_cost);
  return 0;
}
