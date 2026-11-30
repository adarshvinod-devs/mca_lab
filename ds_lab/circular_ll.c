#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
  struct node *prev;
};

struct node *create_ll() {
  int n, data;
  struct node *head = NULL, *temp, *newNode;
  printf("Enter number of nodes to be created: ");
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    printf("Enter Value: ");
    scanf("%d", &data);
    if (head == NULL) {
      head = malloc(sizeof(struct node));
      head->data = data;
      head->prev = NULL;
      head->next = NULL;
      temp = head;
    } else {
      newNode = malloc(sizeof(struct node));
      newNode->data = data;
      newNode->prev = temp;
      newNode->next = NULL;
      temp->next = newNode;
      temp = newNode;
    }
    temp->next = head;
    head->prev = temp;
  }
  return head;
}

int main() {
  struct node *head = NULL, *temp;
  head = create_ll();
  temp = head;
  while (temp->next != NULL) {
    printf("%d <-> ", temp->data);
    temp = temp->next;
    if (temp == head) {
      break;
    }
  }
  printf("%d\n", temp->data);
  return 0;
}
