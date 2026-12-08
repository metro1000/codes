// Selection Sort
#include <stdio.h>
int main()
{
    int a[5], i, j, min, temp;
    printf("Enter scores of 5 students:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<5-1;i++)
    {
        min=i;
        for(j=i+1;j<5;j++)
        {
            if(a[j]<a[min])
            {
                min=j;
            }
        }
        temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }
    printf("Scores in increasing order:\n");
    for(i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
//insertion
#include <stdio.h>
int main()
{
    int a[100], n, i, j, key;
    printf("Enter number of employees: ");
    scanf("%d",&n);
    printf("Enter employee IDs:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=1;i<n;i++)
    {
        key=a[i];
        j=i-1;
        while(j>=0 && a[j]>key)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
    }
    printf("Sorted employee IDs:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
//merge

#include <stdio.h>
void merge(int a[], int l, int m, int r)
{
    int i=l, j=m+1, k=0;
    int temp[100];
    while(i<=m && j<=r)
    {
        if(a[i]<a[j])
            temp[k++]=a[i++];
        else
            temp[k++]=a[j++];
    }
    while(i<=m)
        temp[k++]=a[i++];
    while(j<=r)
        temp[k++]=a[j++];
    for(i=l,k=0;i<=r;i++,k++)
        a[i]=temp[k];
}
void mergeSort(int a[], int l, int r)
{
    if(l<r)
    {
        int m=(l+r)/2;
        mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
}
int main()
{
    int a[100], n, i;
    printf("Enter number of employees: ");
    scanf("%d",&n);
    printf("Enter employee IDs:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    mergeSort(a,0,n-1);
    printf("Sorted employee IDs:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
