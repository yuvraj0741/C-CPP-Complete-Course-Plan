//write a c pro gram to find the sum of all elements in an array
#include <stdio.h>
int main()
{
    int n, sum=0;
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<n; i++)
    {
        sum += arr[i];
    }
    printf("The sum is: %d", sum);


    
}