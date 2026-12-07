#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int value) {

    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Inorder: Left, Root, Right
void inorder(struct Node* root) {

    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// Preorder: Root, Left, Right
void preorder(struct Node* root) {

    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// Postorder: Left, Right, Root
void postorder(struct Node* root) {

    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

// Count total nodes
int countNodes(struct Node* root) {

    if (root == NULL)
        return 0;

    return 1 + countNodes(root->left) +
               countNodes(root->right);
}

// Print leaf nodes
void printLeafNodes(struct Node* root) {

    if (root == NULL)
        return;

    if (root->left == NULL && root->right == NULL) {
        printf("%d ", root->data);
        return;
    }

    printLeafNodes(root->left);
    printLeafNodes(root->right);
}

// Count leaf nodes
int countLeafNodes(struct Node* root) {

    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeafNodes(root->left) +
           countLeafNodes(root->right);
}

// Count internal nodes
int countInternalNodes(struct Node* root) {

    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 0;

    return 1 + countInternalNodes(root->left) +
               countInternalNodes(root->right);
}

// Search an element
int search(struct Node* root, int key) {

    if (root == NULL)
        return 0;

    if (root->data == key)
        return 1;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

// Find minimum
int findMin(struct Node* root) {

    if (root == NULL)
        return -1;

    while (root->left != NULL)
        root = root->left;

    return root->data;
}

// Find maximum
int findMax(struct Node* root) {

    if (root == NULL)
        return -1;

    while (root->right != NULL)
        root = root->right;

    return root->data;
}

// Find height
int height(struct Node* root) {

    if (root == NULL)
        return -1;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;

    return rightHeight + 1;
}

// Delete a node
struct Node* deleteNode(struct Node* root, int key) {

    if (root == NULL)
        return NULL;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else {

        // No child
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // Only right child
        else if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        }

        // Only left child
        else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }

        // Two children
        struct Node* temp = root->right;

        while (temp->left != NULL)
            temp = temp->left;

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

int main() {

    struct Node* root = NULL;
    int n, value, key, choice;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    do {

        printf("\n\n----- BST MENU -----\n");
        printf("1. Insert\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Count Total Nodes\n");
        printf("6. Print Leaf Nodes\n");
        printf("7. Count Leaf Nodes\n");
        printf("8. Count Internal Nodes\n");
        printf("9. Search Element\n");
        printf("10. Find Minimum\n");
        printf("11. Find Maximum\n");
        printf("12. Find Height\n");
        printf("13. Delete Node\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;

            case 2:
                printf("Inorder: ");
                inorder(root);
                break;

            case 3:
                printf("Preorder: ");
                preorder(root);
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                break;

            case 5:
                printf("Total nodes: %d", countNodes(root));
                break;

            case 6:
                printf("Leaf nodes: ");
                printLeafNodes(root);
                break;

            case 7:
                printf("Number of leaf nodes: %d", countLeafNodes(root));
                break;

            case 8:
                printf("Internal nodes: %d", countInternalNodes(root));
                break;

            case 9:
                printf("Enter element to search: ");
                scanf("%d", &key);

                if (search(root, key))
                    printf("Element found");
                else
                    printf("Element not found");

                break;

            case 10:
                if (root == NULL)
                    printf("Tree is empty");
                else
                    printf("Minimum: %d", findMin(root));
                break;

            case 11:
                if (root == NULL)
                    printf("Tree is empty");
                else
                    printf("Maximum: %d", findMax(root));
                break;

            case 12:
                printf("Height: %d", height(root));
                break;

            case 13:
                printf("Enter element to delete: ");
                scanf("%d", &key);
                root = deleteNode(root, key);
                printf("Deletion completed");
                break;

            case 0:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while (choice != 0);

    return 0;
}
