#include <stdio.h>
#include <stdlib.h>

void merge(int a[], int low, int mid, int high){
    int temp[100];
    int k = 0;
    int i = low;
    int j = mid+1;

//whichever side's element is smaller, put that element into the k array.
while(i<=mid && j<=high){
    if(a[i] < a[j]){
        temp[k++] = a[i++];
    }
    else{
        temp[k++] = a[j++];
    }
}
while(i<=mid){
    temp[k++] = a[i++];
}
while(j<=high){
    temp[k++] = a[j++];
}
i=low;
k=0;

while(i<=high){
    a[i++] = temp[k++];
}

}

void mergeSort(int A[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;

        mergeSort(A, low, mid);
        mergeSort(A, mid + 1, high);

        merge(A, low, mid, high);
    }
}


int main() {

    int a[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    mergeSort(a, 0, n - 1);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
