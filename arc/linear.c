#include<stdio.h>
int main(){
    int n,key,a[100];
    printf("Enter total no. integer:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter integer:");
        scanf("%d",&a[i]);
    }
    printf("\nEnter number to search:");
    scanf("%d",&key);
    int found=0;
    for(int i=0;i<n;i++){
        if(key==a[i]){
            printf("\nFound at position: %d",i+1);
            found=1;
            break;
        }
    }
    if(found==0){
        printf("\nNot found");
    }
    return 0;
}
