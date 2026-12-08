#include<stdio.h>
#define SIZE 5
int stack[SIZE];
int top=-1;
void push(int employeeID){
    if(top==SIZE-1){
        printf("Stack Overflow\n");
    }else{
        top++;
        stack[top]=employeeID;
        printf("Employee ID inserted\n");
    }
}
void pop(){
    if(top==-1){
        printf("Stack Underflow\n");
    }else{
        printf("Deleted Employee ID: %d\n",stack[top]);
        top--;
    }
}
void peek(){
    if(top==-1){
        printf("Stack is empty\n");
    }else{
        printf("Top Employee ID: %d\n",stack[top]);
    }
}
void display(){
    int i;
    if(top==-1){
        printf("Stack is empty\n");
    }else{
        printf("Employee IDs: ");
        for(i=top;i>=0;i--){
            printf("%d ",stack[i]);
        }
        printf("\n");
    }
}
int main(){
    int choice,employeeID;
    while(1){
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter Employee ID: ");
                scanf("%d",&employeeID);
                push(employeeID);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
