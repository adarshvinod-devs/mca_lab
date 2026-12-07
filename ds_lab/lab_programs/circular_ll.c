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

void display(struct node *head) {
  struct node *temp;
  if (head == NULL) {
    printf("List is empty\n");
    return;
  }
  temp = head;
  while (temp->next != NULL) {
    printf("%d <-> ", temp->data);
    temp = temp->next;
    if (temp == head) {
      break;
    }
  }
  printf("%d\n", temp->data);
}

void insertAtBeginning(struct node **head, int num) {
  struct node *newNode = malloc(sizeof(struct node));
  newNode->data = num;
  if (*head == NULL) {
    newNode->next = newNode;
    newNode->prev = newNode;
    *head = newNode;
    return;
  }
  struct node *tail = (*head)->prev;
  newNode->next = *head;
  newNode->prev = tail;
  tail->next = newNode;
  (*head)->prev = newNode;
  *head = newNode;
}

void insertAtEnd(struct node **head, int num) {
  struct node *newNode = malloc(sizeof(struct node));
  newNode->data = num;
  if (*head == NULL) {
    newNode->next = newNode;
    newNode->prev = newNode;
    *head = newNode;
    return;
  }
  struct node *tail = (*head)->prev;
  newNode->next = *head;
  newNode->prev = tail;
  tail->next = newNode;
  (*head)->prev = newNode;
}

void delete(struct node **head, int pos) {
  if (*head == NULL) {
    printf("List is empty\n");
    return;
  }
  if (pos < 0) {
    printf("Out of Range\n");
    return;
  }
  if (pos == 0) {
    struct node *toFree = *head;
    if ((*head)->next == *head) {
      *head = NULL;
    } else {
      struct node *tail = (*head)->prev;
      *head = (*head)->next;
      (*head)->prev = tail;
      tail->next = *head;
    }
    free(toFree);
    return;
  }
  struct node *temp = *head;
  for (int i = 0; i < pos; i++) {
    temp = temp->next;
    if (temp == *head) {
      printf("Out of Range\n");
      return;
    }
  }
  temp->prev->next = temp->next;
  temp->next->prev = temp->prev;
  free(temp);
}

int main() {
  int num, pos, choice, exitFlag = 0;
  struct node *head = NULL;
  head = create_ll();

  printf("\nCircular Linked List Operations:\n");
  printf("--------------------------------\n");
  printf("1 -> Display\n2 -> Insert at beginning\n3 -> Insert at end\n4 -> Delete\n0 -> Exit\n");

  while (!exitFlag) {
    printf("\nEnter your Choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      display(head);
      break;
    case 2:
      printf("Enter element to insert at beginning: ");
      scanf("%d", &num);
      insertAtBeginning(&head, num);
      break;
    case 3:
      printf("Enter element to insert at end: ");
      scanf("%d", &num);
      insertAtEnd(&head, num);
      break;
    case 4:
      printf("Enter position to delete: ");
      scanf("%d", &pos);
      delete(&head, pos);
      break;
    case 0:
      exitFlag = 1;
      break;
    default:
      printf("Invalid Choice\n");
    }
  }
  return 0;
}
