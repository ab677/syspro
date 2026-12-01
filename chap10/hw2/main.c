#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void addq(struct node *head, struct node *tail, int data);
int delete(struct node *head, struct node *tail);
void printQueue(struct node *head);

struct node *last;

void addq(struct node *head, struct node *tail, int data) {
    struct node *newNode = malloc(sizeof(struct node));

    if (newNode == NULL)
        return;

    newNode->data = data;
    newNode->next = NULL;

    last->next = newNode;
    last = newNode;
}

int delete(struct node *head, struct node *tail) {
    if (head->next == NULL)
        return -1;

    struct node *temp = head->next;
    int data = temp->data;

    head->next = temp->next;

    if (head->next == NULL)
        last = head;

    free(temp);
    return data;
}

void printQueue(struct node *head) {
    struct node *current = head->next;

    printf("x\nPrint queue\n");

    while (current != NULL) {
        printf("%d\n", current->data);
        current = current->next;
    }
}

int main() {
    struct node head;
    struct node tail;

    head.next = NULL;
    tail.next = NULL;
    last = &head;

    char input[100];

    while (scanf("%99s", input) == 1) {
        char *endptr;
        long value = strtol(input, &endptr, 10);

        if (*endptr == '\0' && value > 1 && value <= 2147483647) {
            addq(&head, &tail, (int)value);
        }
        else {
            printQueue(&head);
            break;
        }
    }

    while (head.next != NULL)
        delete(&head, &tail);

    return 0;
}
