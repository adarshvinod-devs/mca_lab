#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
  struct node *prev;
};

struct node *head = NULL;

void create_ll() {
  int n, data;
  struct node *temp, *newNode;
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
  }
}

void insert_at_beginning(int data) {
  struct node *newNode;
  newNode = malloc(sizeof(struct node));
  newNode->data = data;
  newNode->prev = NULL;
  newNode->next = head;
  head = newNode;
}

void insert_at_end(int data) {
  struct node *newNode, *temp;
  newNode = malloc(sizeof(struct node));
  newNode->data = data;
  newNode->next = NULL;
  temp = head;
  while (temp->next != NULL) {
    temp = temp->next;
  }
  newNode->prev = temp;
}

int main() {
  struct node *temp;
  create_ll();
  temp = head;
  while (temp->next != NULL) {
    printf("%d <-> ", temp->data);
    temp = temp->next;
  }
  printf("%d\n", temp->data);
  return 0;
}
