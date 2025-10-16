#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node* prev;
    int data;
    struct node* next;
};

int main() {
    struct node *start = NULL, *temp, *current, *t1, *t2;
    int x, i;

    // Create the first node
    start = (struct node*)malloc(sizeof(struct node));
    printf("Enter data in first node: ");
    scanf("%d", &x);
    start->prev = NULL;
    start->data = x;
    start->next = NULL;

    printf("Head node added: %d\n", start->data);
    printf("\nNow adding next nodes to the left of start node:\n");

    for (i = 1; i < 3; i++) {   // Add 2 more nodes (you can change 3 to any number)
        temp = (struct node*)malloc(sizeof(struct node));
        printf("Enter data in the next node: ");
        scanf("%d", &x);

        temp->data = x;
        temp->prev = NULL;
        temp->next = start;
        start->prev = temp;
        start = temp;

        printf("Next node added to left: %d\n", temp->data);
    }

    // Printing list from left to right using NEXT pointer
    printf("\nPrinting list from left to right using NEXT pointer:\n");
    current = start;
    while (current != NULL) {
        printf("%d\t", current->data);
        current = current->next;
    }

    // Move to the last node to print in reverse
    t1 = start;
    while (t1->next != NULL)
        t1 = t1->next;

    // Printing list from right to left using PREV pointer
    printf("\nPrinting list from right to left using PREV pointer:\n");
    while (t1 != NULL) {
        printf("%d\t", t1->data);
        t1 = t1->prev;
    }

    return 0;
}
