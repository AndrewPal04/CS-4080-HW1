#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "list.h"

Node* insert(Node *head, const char *value) {
    Node *newNode = malloc(sizeof(Node));
    if (!newNode) return head;

    newNode->value = malloc(strlen(value) + 1);
    strcpy(newNode->value, value);

    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }

    return newNode;
}

Node* find(Node *head, const char *value) {
    Node *current = head;
    while (current != NULL) {
        if (strcmp(current->value, value) == 0) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}

Node* delete(Node *head, const char *value) {
    Node *target = find(head, value);
    if (!target) return head;

    if (target->prev != NULL) {
        target->prev->next = target->next;
    } else {
        head = target->next;  // deleting head
    }

    if (target->next != NULL) {
        target->next->prev = target->prev;
    }

    free(target->value);
    free(target);
    return head;
}

void free_list(Node *head) {
    Node *current = head;
    while (current != NULL) {
        Node *next = current->next;
        free(current->value);
        free(current);
        current = next;
    }
}
