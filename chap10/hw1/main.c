#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void push(struct node *top, int data);
int pop(struct node *top);
void printStack(struct node *top);

void push(struct node *top, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    newNode->data = data;
    newNode->next = top->next;
    top->next = newNode;
}

int pop(struct node *top) {
    if (top->next == NULL)
        return -1;

    struct node *temp = top->next;
    int data = temp->data;

    top->next = temp->next;
    free(temp);

    return data;
}

void printStack(struct node *top) {
    struct node *current = top->next;

    printf("Print stack\n");

    while (current != NULL) {
        printf("%d\n", current->data);
        current = current->next;
    }
}

int main() {
    struct node top;
    top.next = NULL;

    double input;

    while (scanf("%lf", &input) == 1) {
        if (input > 0 && input == (int)input) {
            push(&top, (int)input);
        }
        else {
            printf("Print stack\n");
            printf("%d\n", (int)input);

            struct node *current = top.next;

            while (current != NULL) {
                printf("%d\n", current->data);
                current = current->next;
            }

            break;
        }
    }

    while (pop(&top) != -1)
        ;

    return 0;
}
