#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *start = NULL;

void deleteAtEnd() {
    struct Node *temp, *prev;
    
    if (start == NULL) {
        printf("Empty List\n");
        return;
    }
    
    if (start->next == NULL) {
        free(start);
        start = NULL;
        return;
    }
    
    temp = start;
    
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    
    prev->next = NULL;
    free(temp);
}