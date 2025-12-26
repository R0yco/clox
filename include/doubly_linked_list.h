#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

typedef struct DoublyLinkedList {
  struct DoublyLinkedList *prev;
  struct DoublyLinkedList *next;
  char *value;
} DoublyLinkedList;

DoublyLinkedList *append(DoublyLinkedList *head, DoublyLinkedList *value);
#endif