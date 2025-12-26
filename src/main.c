#include "doubly_linked_list.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  DoublyLinkedList *dll, *dll2;
  dll = (DoublyLinkedList *)malloc(sizeof(DoublyLinkedList));
  dll->value = (char *)malloc(4 * sizeof(char));
  strcpy(dll->value, "lol");

  dll2 = (DoublyLinkedList *)malloc(sizeof(DoublyLinkedList));
  dll2->value = (char *)malloc(4 * sizeof(char));
  strcpy(dll2->value, "lol1");

  append(dll, dll2);

  printf("%s\n", dll->value);
  printf("%s\n", dll->next->value);

  return 0;
}