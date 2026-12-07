#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* newNode = createNode(data);

    newNode->next = head;
    head = newNode;

    return head;
}

struct Node* insertAtEnd(struct Node* head, int data) {
    struct Node* newNode = createNode(data);

    if (head == NULL)
        return newNode;

    struct Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;

    return head;
}

struct Node* insertAtPosition(struct Node* head, int data, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1)
        return insertAtBeginning(head, data);

    struct Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        return head;
    }

    struct Node* newNode = createNode(data);

    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

struct Node* deleteAtBeginning(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    struct Node* temp = head;
    head = head->next;

    free(temp);

    return head;
}

struct Node* deleteAtEnd(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    struct Node* temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;

    return head;
}

struct Node* deleteByValue(struct Node* head, int value) {
    if (head == NULL)
        return head;

    struct Node* temp = head;

    if (head->data == value) {
        head = head->next;
        free(temp);
        return head;
    }

    struct Node* prev = NULL;

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element not found\n");
        return head;
    }

    prev->next = temp->next;
    free(temp);

    return head;
}

void search(struct Node* head, int value) {
    int pos = 1;

    while (head != NULL) {
        if (head->data == value) {
            printf("Found at position %d\n", pos);
            return;
        }

        head = head->next;
        pos++;
    }

    printf("Element not found\n");
}

int countNodes(struct Node* head) {
    int count = 0;

    while (head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    struct Node* next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

struct Node* sortList(struct Node* head) {
    struct Node* i;
    struct Node* j;
    int temp;

    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    return head;
}

void updateNode(struct Node* head, int oldValue, int newValue) {
    while (head != NULL) {
        if (head->data == oldValue) {
            head->data = newValue;
            printf("Node updated\n");
            return;
        }

        head = head->next;
    }

    printf("Element not found\n");
}

void display(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    int choice, data, pos, value, newValue;

    while (1) {
        printf("\n--- LINKED LIST MENU ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete by Value\n");
        printf("7. Search\n");
        printf("8. Count Nodes\n");
        printf("9. Reverse List\n");
        printf("10. Sort List\n");
        printf("11. Update Node\n");
        printf("12. Display\n");
        printf("13. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                head = insertAtBeginning(head, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                head = insertAtEnd(head, data);
                break;

            case 3:
                printf("Enter data and position: ");
                scanf("%d %d", &data, &pos);
                head = insertAtPosition(head, data, pos);
                break;

            case 4:
                head = deleteAtBeginning(head);
                break;

            case 5:
                head = deleteAtEnd(head);
                break;

            case 6:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                head = deleteByValue(head, value);
                break;

            case 7:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search(head, value);
                break;

            case 8:
                printf("Total nodes: %d\n", countNodes(head));
                break;

            case 9:
                head = reverseList(head);
                printf("List reversed\n");
                break;

            case 10:
                head = sortList(head);
                printf("List sorted\n");
                break;

            case 11:
                printf("Enter old value and new value: ");
                scanf("%d %d", &value, &newValue);
                updateNode(head, value, newValue);
                break;

            case 12:
                display(head);
                break;

            case 13:
                while (head != NULL) {
                    struct Node* temp = head;
                    head = head->next;
                    free(temp);
                }
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
