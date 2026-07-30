#include <stdio.h>
#include <stdlib.h>

struct Node {
    int val;
    struct Node *next;
};

struct Node *createNode(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->val = val;
    n->next = NULL;
    return n;
}

struct Node *insert(struct Node *head, int pos, int val) {
    struct Node *n = createNode(val);

    if (pos == 1) {
        n->next = head;
        return n;
    }

    struct Node *curr = head;

    for (int i = 1; i < pos - 1; i++)
        curr = curr->next;

    n->next = curr->next;
    curr->next = n;

    return head;
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->val);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);

    int val, pos;

    printf("Enter the value: ");
    scanf("%d", &val);

    printf("Enter the desired position: ");
    scanf("%d", &pos);

    head = insert(head, pos, val);

    printList(head);

    return 0;
}