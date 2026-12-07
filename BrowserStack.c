
#include <stdio.h>
#include <string.h>

#define SIZE 100

char backStack[SIZE][50];
char forwardStack[SIZE][50];

int topBack = -1, topForward = -1;

void visitPage(char action[]) {
    strcpy(backStack[++topBack], action);
    topForward = -1;

    printf("Visited %s\n", action);
}

void goBack() {
    if (topBack == -1) {
        printf("No previous pages\n");
        return;
    }

    strcpy(forwardStack[++topForward], backStack[topBack--]);

    printf("Currently at %s\n", backStack[topBack]);
}

void goForward() {
    if (topForward == -1) {
        printf("No next pages\n");
        return;
    }

    strcpy(backStack[++topBack], forwardStack[topForward--]);

    printf("Currently at %s\n", backStack[topBack]);
}

void displayAll(){
    printf("--All Pages--");
    for(int i = 0; i<topBack; i++){
        printf("%s ", backStack[i]);
    }
    printf("\n");
}

int main() {
    visitPage("google.com");
    visitPage("amazon.in");
    visitPage("youtube.com");

    goBack();
    goBack();

    goForward();

    visitPage("facebook.com");

    goForward();

    return 0;
}
