// Implementing a simple doubly linked list

#include <stdio.h>

typedef struct {
  int *prev;
  int data;
  int *next;
} Node;


void insertNode(Node *root, Node *n) {
  printf("%p\n", root);
  printf("%p\n", n->prev);
}

int main() {
  Node root = { NULL, 1, NULL }; // root/start node
  Node *rootptr = &root;

  Node new = {NULL, 2, NULL};
  Node *newptr = &new;
  insertNode(rootptr, newptr);
}
