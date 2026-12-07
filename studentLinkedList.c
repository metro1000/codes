#include <stdio.h>
#include <stdlib.h>


struct Student{
    int roll;
    float cgpa;
};

struct Node{
    struct Student* data;
    struct Node* next;
};

struct Student* createStudent(int roll, float cgpa){
    struct Student* s = malloc(sizeof(struct Student));

    s->roll = roll;
    s->cgpa = cgpa;

    return s;
}

struct Node* createNode(struct Student* data){
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode; 
}

struct Node* insertAtEnd(struct Node* head, struct Student* sData){
    struct Node* newNode = createNode(sData);
    
    if(head == NULL){
        return newNode;
    }

    struct Node* temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }

    temp->next = newNode;
    return head;

}

void displayList(struct Node* head){
struct Node* temp = head;
int i = 1;
while(temp!=NULL){
    printf("Student %d:\n Roll: %d\nCGPA: %.2f\n", i, temp->data->roll, temp->data->cgpa);
    i++;
    temp = temp->next;
}
}


int main(){
    struct Node* head = NULL;

    head = insertAtEnd(head, createStudent(121, 8.95));
    head = insertAtEnd(head, createStudent(135, 9.11));
    head = insertAtEnd(head, createStudent(139, 9.41));
    head = insertAtEnd(head, createStudent(134, 6.69));
    
    displayList(head);

return 0;
}
