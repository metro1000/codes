#include <stdio.h>
int main()
{
    int n,key,l,h,mid;
    int a[100];
    printf("Enter total number :\n");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        
    printf("Enter numbers:");
        scanf("%d",&a[i]);
    }
    printf("enter number to serach:\n");
    scanf("%d",&key);
   int found=0;
    l=0;
    h=n-1;
    while(l<=h){
        mid=(l+h)/2;
        if(a[mid]==key){
            found=1;
            break;
        }else if(key<a[mid]){
            h=mid-1;
        }else{
            l=mid+1;
        }
    }

    if(found==1){
        printf("\nelement found at position:%d",mid+1);
    }else{
        printf("not found");
    }

    return 0;
}
