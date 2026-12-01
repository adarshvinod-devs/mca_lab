#include <stdio.h>
#define MAX 20
int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = 0, rear = 0;

void create_graph(int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("value of %d,%d (0 or 1) : ", i, j);
      scanf("%d", &graph[i][j]);
    }
  }
}

void bfs(int start, int n) {
  visited[start] = 1;
  queue[rear++] = start;

  while (front != rear) {
    int i = queue[front++];
    printf("%d\n", i);
    for (int j = 0; j < n; j++) {
      if (graph[i][j] && !visited[j]) {
        visited[j] = 1;
        queue[rear++] = j;
      }
    }
  }
}

int main() {
  int n, start;
  printf("Enter the number of elements : ");
  scanf("%d", &n);
  create_graph(n);
  printf("Enter start vertex : ");
  scanf("%d", &start);
  bfs(start, n);
  return 0;
}
