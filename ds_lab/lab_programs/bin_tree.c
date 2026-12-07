#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *left;
  struct node *right;
};

struct node *insert(struct node *root, int num) {
  if (root == NULL) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = num;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
  } else if (num < root->data) {
    root->left = insert(root->left, num);
  } else if (num > root->data) {
    root->right = insert(root->right, num);
  } else {
    printf("Duplicate value %d ignored.\n", num);
  }
  return root;
}

struct node *search(struct node *root, int key) {
  if (root == NULL || root->data == key)
    return root;
  if (key < root->data)
    return search(root->left, key);
  return search(root->right, key);
}

struct node *findMin(struct node *root) {
  while (root != NULL && root->left != NULL)
    root = root->left;
  return root;
}

struct node *deleteNode(struct node *root, int key, int *deleted) {
  if (root == NULL)
    return NULL;

  if (key < root->data) {
    root->left = deleteNode(root->left, key, deleted);
  } else if (key > root->data) {
    root->right = deleteNode(root->right, key, deleted);
  } else {
    *deleted = 1;
    if (root->left == NULL) {
      struct node *temp = root->right;
      free(root);
      return temp;
    } else if (root->right == NULL) {
      struct node *temp = root->left;
      free(root);
      return temp;
    }
    struct node *temp = findMin(root->right);
    root->data = temp->data;
    root->right = deleteNode(root->right, temp->data, deleted);
  }
  return root;
}

void preorder(struct node *root) {
  if (root == NULL)
    return;
  printf("%d\t", root->data);
  preorder(root->left);
  preorder(root->right);
}

void inorder(struct node *root) {
  if (root == NULL)
    return;
  inorder(root->left);
  printf("%d\t", root->data);
  inorder(root->right);
}

void postorder(struct node *root) {
  if (root == NULL)
    return;
  postorder(root->left);
  postorder(root->right);
  printf("%d\t", root->data);
}

int main() {
  int num, choice, deleted;
  struct node *root = NULL;

  printf("\n--- Binary Search Tree Operations ---\n");
  printf("1. Insert\n2. Search\n3. Delete\n4. Inorder\n5. Preorder\n6. Postorder\n0. Exit\n");

  while (1) {
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
      printf("Enter the value to insert: ");
      scanf("%d", &num);
      root = insert(root, num);
      break;
    case 2:
      printf("Enter the value to search: ");
      scanf("%d", &num);
      if (search(root, num) != NULL)
        printf("Element %d found in the BST.\n", num);
      else
        printf("Element %d not found in the BST.\n", num);
      break;
    case 3:
      printf("Enter the value to delete: ");
      scanf("%d", &num);
      deleted = 0;
      root = deleteNode(root, num, &deleted);
      if (deleted)
        printf("Element %d deleted from the BST.\n", num);
      else
        printf("Element %d not found in the BST.\n", num);
      break;
    case 4:
      printf("Inorder   : ");
      inorder(root);
      printf("\n");
      break;
    case 5:
      printf("Preorder  : ");
      preorder(root);
      printf("\n");
      break;
    case 6:
      printf("Postorder : ");
      postorder(root);
      printf("\n");
      break;
    case 0:
      exit(0);
    default:
      printf("Invalid choice!\n");
    }
  }
  return 0;
}
