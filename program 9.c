#include <stdio.h>
#include <stdint.h>

#define SIZE 32

void displaySet(uint32_t set)
{
    int i, empty = 1;

    printf("{ ");

        for (i = 0; i < SIZE; i++) {
            if (set & (UINT32_C(1) << i)) {
                printf("%d ", i);
                empty = 0;
            }
        }

        if (empty)
            printf("Empty ");

        printf("}\n");
}

int readSetChoice(void)
{
    int setChoice;

    printf("Select set (1-A, 2-B): ");
    scanf("%d", &setChoice);

    if (setChoice != 1 && setChoice != 2) {
        printf("Invalid set choice\n");
        return 0;
    }

    return setChoice;
}

int readElement(void)
{
    int element;

    printf("Enter element (0-31): ");
    scanf("%d", &element);

    if (element < 0 || element >= SIZE) {
        printf("Element is outside the universe\n");
        return -1;
    }

    return element;
}

int main(void)
{
    uint32_t A = 0, B = 0, answer, *selectedSet;
    int choice, setChoice, element;

    do {
        printf("\n--- SET OPERATIONS USING BIT STRING ---\n");
        printf("1. Union\n");
        printf("2. Intersection\n");
        printf("3. Difference (A-B)\n");
        printf("4. Complement\n");
        printf("5. Membership Testing\n");
        printf("6. Insertion\n");
        printf("7. Deletion\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                answer = A | B;
                printf("A union B = ");
                displaySet(answer);
                break;

            case 2:
                answer = A & B;
                printf("A intersection B = ");
                displaySet(answer);
                break;

            case 3:
                answer = A & ~B;
                printf("A - B = ");
                displaySet(answer);
                break;

            case 4:
                setChoice = readSetChoice();
                if (setChoice == 0)
                    break;

                selectedSet = (setChoice == 1) ? &A : &B;
                answer = ~(*selectedSet);
                printf("Complement = ");
                displaySet(answer);
                break;

            case 5:
                setChoice = readSetChoice();
                if (setChoice == 0)
                    break;

                element = readElement();
                if (element == -1)
                    break;

                selectedSet = (setChoice == 1) ? &A : &B;
                if (*selectedSet & (UINT32_C(1) << element))
                    printf("Element is present in the selected set\n");
                else
                    printf("Element is absent from the selected set\n");
                break;

            case 6:
                setChoice = readSetChoice();
                if (setChoice == 0)
                    break;

                element = readElement();
                if (element == -1)
                    break;

                selectedSet = (setChoice == 1) ? &A : &B;
                *selectedSet = *selectedSet | (UINT32_C(1) << element);
                printf("Element inserted\n");
                break;

            case 7:
                setChoice = readSetChoice();
                if (setChoice == 0)
                    break;

                element = readElement();
                if (element == -1)
                    break;

                selectedSet = (setChoice == 1) ? &A : &B;
                *selectedSet = *selectedSet & ~(UINT32_C(1) << element);
                printf("Element deleted if it was present\n");
                break;

            case 0:
                printf("Exiting set operations menu\n");
                break;

            default:

                printf("Invalid choice\n");
        }
    } while (choice != 0);

    return 0;
}
