#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *last = NULL;

void insertBeginning(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;

    if (last == NULL) {
        newNode->next = newNode;
        last = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }

    printf("Node inserted\n");
}

void insertEnd(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;

    if (last == NULL) {
        newNode->next = newNode;
        last = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }

    printf("Node inserted\n");
}

void insertPosition(int value, int position)
{
    struct Node *newNode, *temp;
    int i;

    if (position < 1) {
        printf("Invalid position\n");
        return;
    }

    if (position == 1) {
        insertBeginning(value);
        return;
    }

    if (last == NULL) {
        printf("Invalid position\n");
        return;
    }

    temp = last->next;
    for (i = 1; i < position - 1 && temp != last; i++)
        temp = temp->next;

    if (i != position - 1) {
        printf("Invalid position\n");
        return;
    }

    newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;

    if (temp == last)
        last = newNode;

    printf("Node inserted\n");
}

void deleteBeginning(void)

{
    struct Node *first;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    first = last->next;

    if (first == last)
        last = NULL;
    else
        last->next = first->next;

    free(first);
    printf("Node deleted\n");
}

void deleteEnd(void)
{
    struct Node *temp;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    if (last->next == last) {
        free(last);
        last = NULL;
    } else {
        temp = last->next;
        while (temp->next != last)
            temp = temp->next;

        temp->next = last->next;
        free(last);
        last = temp;
    }

    printf("Node deleted\n");
}

void deletePosition(int position)
{
    struct Node *previous, *current;
    int i;

    if (last == NULL || position < 1) {
        printf("Invalid position or empty list\n");
        return;
    }

    if (position == 1) {
        deleteBeginning();
        return;
    }

    previous = last->next;
    current = previous->next;

    for (i = 2; i < position && current != last->next; i++) {
        previous = current;
        current = current->next;
    }

    if (i != position || current == last->next) {
        printf("Invalid position\n");
        return;
    }

    previous->next = current->next;

    if (current == last)
        last = previous;

    free(current);
    printf("Node deleted\n");
}

void display(void)

{
    struct Node *temp;

    if (last == NULL) {
        printf("Circular list is empty\n");
        return;
    }

    temp = last->next;
    printf("Circular list: ");

    do {
        printf("%d", temp->data);
        temp = temp->next;
        if (temp != last->next)
            printf(" -> ");
    } while (temp != last->next);

    printf(" -> (back to first node)\n");
}

int main(void)
{
    int choice, value, position;
    struct Node *first, *temp;

    do {
        printf("\n--- CIRCULAR LINKED LIST MENU ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:

                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 3:
                printf("Enter value and position: ");
                scanf("%d%d", &value, &position);
                insertPosition(value, position);
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &position);
                deletePosition(position);
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting circular linked list menu\n");
                break;

            default:
                printf("Invalid choice\n");

        }
    } while (choice != 8);

    if (last != NULL) {
        first = last->next;
        last->next = NULL;

        while (first != NULL) {
            temp = first->next;
            free(first);
            first = temp;
        }
    }

    return 0;
}
