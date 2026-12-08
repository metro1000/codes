#include <stdio.h>
int main()
{
    int a[100], n, i, sum = 0, max, pos, value;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nArray elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    max = a[0];

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];

        if(a[i] > max)
        {
            max = a[i];
        }
    }

    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nMaximum element = %d", max);
    printf("\nAverage = %.2f", avg);

    // Insertion
    printf("\n\nEnter position for insertion: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n + 1 || n == 100){
        printf("Invalid position");
    }else{
        printf("Enter value to insert: ");
        scanf("%d", &value);
        for(i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }
        a[pos - 1] = value;
        n++;
        printf("Array after insertion: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    // Deletion
    printf("\n\nEnter position for deletion: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n){
        printf("Invalid position");
    }else{
        for(i = pos - 1; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }n--;

        printf("Array after deletion: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
