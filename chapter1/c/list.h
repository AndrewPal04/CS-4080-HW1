#ifndef LIST_H
#define LIST_H

typedef struct Node {
    char *value;
    struct Node *prev;
    struct Node *next;
} Node;

Node* insert(Node *head, const char *value);
Node* find(Node *head, const char *value);
Node* delete(Node *head, const char *value);
void free_list(Node *head);

#endif
