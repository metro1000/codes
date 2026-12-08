#include <stdio.h>
#define SIZE 100

// 1. Count Even Elements
int countEven(int a[], int n)
{
    if(n == 0)
        return 0;
    if(a[n-1] % 2 == 0)
        return 1 + countEven(a,n-1);
    return countEven(a,n-1);
}

// 2. Recursive Countdown
void countdown(int n)
{
    if(n == 0)
    {
        printf("Time is over!\n");
        return;
    }
    printf("%d ",n);
    countdown(n-1);
}

// 3. Sum of Array Elements
int sumArray(int a[], int n)
{
    if(n == 0)
        return 0;
    return a[n-1] + sumArray(a,n-1);
}

// 4. Recursive Linear Search
int recursiveSearch(int a[], int n, int key)
{
    if(n == 0)
        return -1;
    if(a[n-1] == key)
        return n-1;
    return recursiveSearch(a,n-1,key);
}

// 5. Sum of Digits
int sumDigits(int n)
{
    if(n == 0)
        return 0;
    return n%10 + sumDigits(n/10);
}

// 6. Factorial
long long factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;
    return n * factorial(n-1);
}

// 7. Largest Element
int largest(int a[], int n)
{
    if(n == 1)
        return a[0];

    int max = largest(a,n-1);

    if(a[n-1] > max)
        return a[n-1];

    return max;
}

// 8. Fibonacci
int fibonacci(int n)
{
    if(n == 0)
        return 0;
    if(n == 1)
        return 1;
    return fibonacci(n-1) + fibonacci(n-2);
}

// 9. GCD
int gcd(int a, int b)
{
    if(b == 0)
        return a;
    return gcd(b,a%b);
}

// 10. Binary Search
int binarySearch(int a[], int low, int high, int key)
{
    if(low > high)
        return -1;

    int mid = (low+high)/2;

    if(a[mid] == key)
        return mid;

    if(key < a[mid])
        return binarySearch(a,low,mid-1,key);

    return binarySearch(a,mid+1,high,key);
}

int main()
{
    int choice,a[SIZE],n,i,key,pos;
    int num1,num2,result;

    do
    {
        printf("\n--- RECURSION MENU ---\n");
        printf("1. Count Even Elements\n");
        printf("2. Recursive Countdown\n");
        printf("3. Sum of Array Elements\n");
        printf("4. Recursive Linear Search\n");
        printf("5. Sum of Digits\n");
        printf("6. Factorial\n");
        printf("7. Largest Element\n");
        printf("8. Fibonacci Series\n");
        printf("9. GCD\n");
        printf("10. Binary Search\n");
        printf("11. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d",&n);

                if(n < 1 || n > SIZE)
                    break;

                printf("Enter array elements: ");
                for(i=0;i<n;i++)
                    scanf("%d",&a[i]);

                printf("Total even elements = %d\n",countEven(a,n));
                break;

            case 2:
                printf("Enter countdown number: ");
                scanf("%d",&n);

                if(n >= 0)
                    countdown(n);
                break;

            case 3:
                printf("Enter number of elements: ");
                scanf("%d",&n);

                if(n < 1 || n > SIZE)
                    break;

                printf("Enter array elements: ");
                for(i=0;i<n;i++)
                    scanf("%d",&a[i]);

                printf("Sum = %d\n",sumArray(a,n));
                break;

            case 4:
                printf("Enter number of book IDs: ");
                scanf("%d",&n);

                if(n < 1 || n >= SIZE)
                    break;

                printf("Enter book IDs: ");
                for(i=0;i<n;i++)
                    scanf("%d",&a[i]);

                printf("Enter book ID to insert: ");
                scanf("%d",&key);

                printf("Enter position: ");
                scanf("%d",&pos);

                if(pos < 1 || pos > n+1)
                {
                    printf("Invalid position\n");
                    break;
                }

                for(i=n;i>=pos;i--)
                    a[i] = a[i-1];

                a[pos-1] = key;
                n++;

                printf("Updated book IDs: ");
                for(i=0;i<n;i++)
                    printf("%d ",a[i]);

                printf("\nEnter book ID to search: ");
                scanf("%d",&key);

                result = recursiveSearch(a,n,key);

                if(result == -1)
                    printf("Book ID not found\n");
                else
                    printf("Book ID found at position %d\n",result+1);
                break;

            case 5:
                printf("Enter a non-negative integer: ");
                scanf("%d",&n);

                printf("Sum of digits = %d\n",sumDigits(n));
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%d",&n);

                if(n < 0 || n > 20)
                    printf("Enter number between 0 and 20\n");
                else
                    printf("Factorial = %lld\n",factorial(n));
                break;

            case 7:
                printf("Enter number of elements: ");
                scanf("%d",&n);

                if(n < 1 || n > SIZE)
                    break;

                printf("Enter array elements: ");
                for(i=0;i<n;i++)
                    scanf("%d",&a[i]);

                printf("Largest = %d\n",largest(a,n));
                break;

            case 8:
                printf("Enter number of terms: ");
                scanf("%d",&n);

                if(n < 1 || n > 40)
                    break;

                for(i=0;i<n;i++)
                    printf("%d ",fibonacci(i));

                printf("\n");
                break;

            case 9:
                printf("Enter two positive numbers: ");
                scanf("%d%d",&num1,&num2);

                if(num1 <= 0 || num2 <= 0)
                    printf("Invalid numbers\n");
                else
                    printf("GCD = %d\n",gcd(num1,num2));
                break;

            case 10:
                printf("Enter number of elements: ");
                scanf("%d",&n);

                if(n < 1 || n > SIZE)
                    break;

                printf("Enter sorted array elements: ");
                for(i=0;i<n;i++)
                    scanf("%d",&a[i]);

                printf("Enter element to search: ");
                scanf("%d",&key);

                pos = binarySearch(a,0,n-1,key);

                if(pos == -1)
                    printf("Element not found\n");
                else
                    printf("Element found at position %d\n",pos+1);
                break;

            case 11:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    }while(choice != 11);

    return 0;
}



#include <stdio.h>
int reverse(int n,int rev)
{
    if(n==0)
        return rev;
    return reverse(n/10,rev*10+n%10);
}
int main()
{
    int n,rev;
    printf("Enter a number: ");
    scanf("%d",&n);
    rev=reverse(n,0);
    if(n==rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
