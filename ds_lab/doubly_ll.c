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
  temp->next = newNode;
}

void insert_at_position(int data, int pos) {
  struct node *newNode = malloc(sizeof(struct node));
  struct node *temp = head;
  for (int i = 0; i < pos - 1; i++) {
    temp = temp->next;
  }
  newNode->data = data;
  newNode->next = temp->next;
  newNode->prev = temp;
  temp->next = newNode;
}

void delete(int pos) {
  struct node *temp = head;
  struct node *toDelete;
  for (int i = 0; i < pos - 1; i++) {
    temp = temp->next;
  }
  toDelete = temp->next;
  temp->next = toDelete->next;
  temp->prev = toDelete->prev;
  toDelete->next = NULL;
  toDelete->prev = NULL;
  free(toDelete);
}

void display_ll() {
  struct node *temp = head;
  while (temp->next != NULL) {
    printf("%d <-> ", temp->data);
    temp = temp->next;
  }
  printf("%d\n", temp->data);
}

int main() {
  int choice, data, pos, exitFlag = 0;
  while (exitFlag == 0) {
    printf("1 -> Create a Linked List\n2 -> Display Linked List\n3 -> Insert "
           "element at beginning\n4 -> Insert element at end\n5 -> Insert "
           "element at position\n6 -> Delete a node\n0 -> Exit\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      create_ll();
      break;
    case 2:
      display_ll();
      break;
    case 3:
      printf("Enter element to insert : ");
      scanf("%d", &data);
      insert_at_beginning(data);
      break;
    case 4:
      printf("Enter element to insert : ");
      scanf("%d", &data);
      insert_at_end(data);
      break;
    case 5:
      printf("Enter element to insert : ");
      scanf("%d", &data);
      printf("Enter position to insert : ");
      scanf("%d", &pos);
      insert_at_position(data, pos);
      break;
    case 6:
      printf("Enter position to delete : ");
      scanf("%d", &pos);
      delete(pos);
      break;
    case 0:
      exitFlag = 1;
      break;
    }
  }
  return 0;
}
