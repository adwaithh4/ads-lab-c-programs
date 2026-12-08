#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node *insert(struct Node *root, int value)
{
    if (root == NULL) {
        struct Node *p = malloc(sizeof(struct Node));
        p->data = value;
        p->left = p->right = NULL;
        return p;
    }
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}
int search(struct Node *root, int key)
{
    if (root == NULL) return 0;
    if (root->data == key) return 1;
    if (key < root->data) return search(root->left, key);
    return search(root->right, key);
}
void inorder(struct Node *root)
{
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
void preorder(struct Node *root)
{
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct Node *root)
{
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
int main(void)
{
    struct Node *root = NULL;
    int choice, value;
    do {
        printf("\n--- BST MENU ---\n");
        printf("1. Insert\n2. Search\n3. Inorder\n");
        printf("4. Preorder\n5. Postorder\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:

                printf("Enter value: ");
                scanf("%d", &value);
                root = insert(root, value);
                printf("Node inserted\n");
                break;
            case 2:
                printf("Enter key: ");
                scanf("%d", &value);
                if (search(root, value))
                    printf("Element found\n");
                else
                    printf("Element not found\n");
                break;
            case 3:
                printf("Inorder: ");
                inorder(root);
                printf("\n");
                break;
            case 4:
                printf("Preorder: ");
                preorder(root);
                printf("\n");
                break;
            case 5:
                printf("Postorder: ");
                postorder(root);
                printf("\n");
                break;
            case 6:
                printf("Exiting BST menu\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
