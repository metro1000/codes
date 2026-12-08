#include <stdio.h>
#include <stdlib.h>

struct Node{
    int val;
    struct Node *next;
};

struct sll{
    struct Node *head;
    struct Node *tail;
    int size;
};

struct Node* createNode(int val){
    struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->val=val;
    newNode->next=NULL;
    return newNode;
}

void addFirst(struct sll *list,int val){
    struct Node *newNode=createNode(val);
    if(list->head==NULL){
        list->head=list->tail=newNode;
    }
    else{
        newNode->next=list->head;
        list->head=newNode;
    }
    list->size++;
}

void addLast(struct sll *list,int val){
    struct Node *newNode=createNode(val);
    if(list->head==NULL){
        list->head=list->tail=newNode;
    }
    else{
        list->tail->next=newNode;
        list->tail=newNode;
    }
    list->size++;
}

void display(struct sll *list){
    struct Node *temp=list->head;
    if(temp==NULL){
        printf("List is empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->val);
        temp=temp->next;
    }
    printf("\n");
}

int get(struct sll *list,int idx){
    if(idx<0 || idx>=list->size)
        return -1;

    struct Node *temp=list->head;
    for(int i=0;i<idx;i++)
        temp=temp->next;

    return temp->val;
}

void set(struct sll *list,int idx,int val){
    if(idx<0 || idx>=list->size){
        printf("Invalid index\n");
        return;
    }

    struct Node *temp=list->head;
    for(int i=0;i<idx;i++)
        temp=temp->next;

    temp->val=val;
}

void insert(struct sll *list,int idx,int val){
    if(idx<0 || idx>list->size){
        printf("Invalid index\n");
        return;
    }

    if(idx==0){
        addFirst(list,val);
        return;
    }

    if(idx==list->size){
        addLast(list,val);
        return;
    }

    struct Node *newNode=createNode(val);
    struct Node *temp=list->head;

    for(int i=0;i<idx-1;i++)
        temp=temp->next;

    newNode->next=temp->next;
    temp->next=newNode;
    list->size++;
}

void deleteAtHead(struct sll *list){
    if(list->head==NULL){
        printf("List is empty\n");
        return;
    }

    struct Node *temp=list->head;
    list->head=list->head->next;
    free(temp);
    list->size--;

    if(list->head==NULL)
        list->tail=NULL;
}

void deleteAtTail(struct sll *list){
    if(list->head==NULL){
        printf("List is empty\n");
        return;
    }

    if(list->head==list->tail){
        free(list->head);
        list->head=list->tail=NULL;
    }
    else{
        struct Node *temp=list->head;

        while(temp->next!=list->tail)
            temp=temp->next;

        free(list->tail);
        list->tail=temp;
        list->tail->next=NULL;
    }

    list->size--;
}

void deleteAtIdx(struct sll *list,int idx){
    if(idx<0 || idx>=list->size){
        printf("Invalid index\n");
        return;
    }

    if(idx==0){
        deleteAtHead(list);
        return;
    }

    if(idx==list->size-1){
        deleteAtTail(list);
        return;
    }

    struct Node *temp=list->head;

    for(int i=0;i<idx-1;i++)
        temp=temp->next;

    struct Node *x=temp->next;
    temp->next=x->next;
    free(x);
    list->size--;
}

int search(struct sll *list,int key){
    struct Node *temp=list->head;
    int idx=0;

    while(temp!=NULL){
        if(temp->val==key)
            return idx;

        temp=temp->next;
        idx++;
    }

    return -1;
}

int main(){
    struct sll list;
    list.head=NULL;
    list.tail=NULL;
    list.size=0;

    int ch,val,idx;

    do{
        printf("\n1. Add First");
        printf("\n2. Add Last");
        printf("\n3. Display");
        printf("\n4. Get");
        printf("\n5. Set");
        printf("\n6. Insert");
        printf("\n7. Delete Head");
        printf("\n8. Delete Tail");
        printf("\n9. Delete At Index");
        printf("\n10. Search");
        printf("\n11. Exit");

        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("Enter value: ");
                scanf("%d",&val);
                addFirst(&list,val);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d",&val);
                addLast(&list,val);
                break;

            case 3:
                display(&list);
                break;

            case 4:
                printf("Enter index: ");
                scanf("%d",&idx);
                val=get(&list,idx);
                if(val==-1)
                    printf("Invalid index\n");
                else
                    printf("Value = %d\n",val);
                break;

            case 5:
                printf("Enter index and value: ");
                scanf("%d%d",&idx,&val);
                set(&list,idx,val);
                break;

            case 6:
                printf("Enter index and value: ");
                scanf("%d%d",&idx,&val);
                insert(&list,idx,val);
                break;

            case 7:
                deleteAtHead(&list);
                break;

            case 8:
                deleteAtTail(&list);
                break;

            case 9:
                printf("Enter index: ");
                scanf("%d",&idx);
                deleteAtIdx(&list,idx);
                break;

            case 10:
                printf("Enter value to search: ");
                scanf("%d",&val);
                idx=search(&list,val);
                if(idx==-1)
                    printf("Element not found\n");
                else
                    printf("Element found at index %d\n",idx);
                break;

            case 11:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    }while(ch!=11);

    while(list.head!=NULL)
        deleteAtHead(&list);

    return 0;
}
