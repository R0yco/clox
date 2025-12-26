#include <doubly_linked_list.h>
#include <stdio.h>

DoublyLinkedList *append(DoublyLinkedList *head, DoublyLinkedList *value) {
  DoublyLinkedList *cur = head;
  if (cur == NULL) {
    return NULL;
  }
  // traverse to end of list
  while (cur->next != NULL) {
    cur = cur->next;
  }

  // append to end
  cur->next = value;
  return cur;
}