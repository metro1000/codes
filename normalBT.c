
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int data) {
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* createTree() {
    int data;

    printf("Enter data (-1 for NULL): ");
    scanf("%d", &data);

    if (data == -1)
        return NULL;

    struct Node* root = createNode(data);

    printf("Left child of %d:\n", data);
    root->left = createTree();

    printf("Right child of %d:\n", data);
    root->right = createTree();

    return root;
}

void inorder(struct Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node* root) {
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int countNodes(struct Node* root) {
    if (root == NULL)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaf(struct Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeaf(root->left) + countLeaf(root->right);
}

int height(struct Node* root) {
    if (root == NULL)
        return 0;

    int l = height(root->left);
    int r = height(root->right);

    return (l > r ? l : r) + 1;
}

int search(struct Node* root, int key) {
    if (root == NULL)
        return 0;

    if (root->data == key)
        return 1;

    return search(root->left, key) || search(root->right, key);
}

void mirror(struct Node* root) {
    if (root == NULL)
        return;

    struct Node* temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
}

void levelOrder(struct Node* root) {
    if (root == NULL)
        return;

    struct Node* queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        struct Node* temp = queue[front++];

        printf("%d ", temp->data);

        if (temp->left != NULL)
            queue[rear++] = temp->left;

        if (temp->right != NULL)
            queue[rear++] = temp->right;
    }
}

void deleteTree(struct Node* root) {
    if (root == NULL)
        return;

    deleteTree(root->left);
    deleteTree(root->right);

    free(root);
}

int main() {
    struct Node* root = createTree();

    int choice, key;

    while (1) {
        printf("\n\n1. Inorder");
        printf("\n2. Preorder");
        printf("\n3. Postorder");
        printf("\n4. Count Nodes");
        printf("\n5. Count Leaf Nodes");
        printf("\n6. Height");
        printf("\n7. Search");
        printf("\n8. Mirror");
        printf("\n9. Level Order");
        printf("\n10. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inorder(root);
                break;

            case 2:
                preorder(root);
                break;

            case 3:
                postorder(root);
                break;

            case 4:
                printf("Total nodes: %d", countNodes(root));
                break;

            case 5:
                printf("Leaf nodes: %d", countLeaf(root));
                break;

            case 6:
                printf("Height: %d", height(root));
                break;

            case 7:
                printf("Enter element: ");
                scanf("%d", &key);

                if (search(root, key))
                    printf("Found");
                else
                    printf("Not found");

                break;

            case 8:
                mirror(root);
                printf("Tree mirrored");
                break;

            case 9:
                levelOrder(root);
                break;

            case 10:
                deleteTree(root);
                return 0;

            default:
                printf("Invalid choice");
        }
    }
}
