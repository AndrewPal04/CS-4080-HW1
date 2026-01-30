#include <stdio.h>
#include "list.h"

int main() {
    Node *head = NULL;

    head = insert(head, "apple");
    head = insert(head, "banana");
    head = insert(head, "cherry");

    printf("Finding banana: %s\n",
           find(head, "banana") ? "Found" : "Not Found");

    head = delete(head, "banana");

    printf("Finding banana after delete: %s\n",
           find(head, "banana") ? "Found" : "Not Found");

    free_list(head);
    return 0;
}
