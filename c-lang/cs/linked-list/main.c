#include <stdio.h>

struct Node {
  int *prev;
  int data;
  int *next;
};

int main() {
  struct Node n = { NULL, 1, NULL };
  
  printf("%p\n", &n.prev);
  printf("%d\n", n.data);
  printf("%p\n", &n.next);
}
