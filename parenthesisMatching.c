#include <stdio.h>
#include <string.h>

#define SIZE 100

char stack[SIZE];
int top = -1;


int isMatching(char open, char close){
    if(open == '(' && close == ')'){
        return 1;
    }else if(open == '{' && close == '}'){
        return 1;
    }else if(open == '[' && close == ']'){
        return 1;
    }else{
        return 0;
    }
}

int checkBalance(char exp[]){
    top = -1;

    for(int i = 0; exp[i]!='\0'; i++){
        if(exp[i] == '(' || exp[i] == '{' || exp[i] == '['){
            stack[++top] = exp[i];
        }
        if(exp[i] == ')' || exp[i] == '}' || exp[i] == ']'){
            if(top == -1){
                return 0;
            }
            char open = stack[top--];
            if(!isMatching(open, exp[i])){
                return 0;
            }

        }
    }
    return (top==-1);
}




int main(){
    char exp[100];
    printf("Entere an expression: \n");
    scanf("%s", exp);

    if(checkBalance(exp)){
        printf("Balanced expression");
    }else{
        printf("Not balanced");
    }


return 0;
}
