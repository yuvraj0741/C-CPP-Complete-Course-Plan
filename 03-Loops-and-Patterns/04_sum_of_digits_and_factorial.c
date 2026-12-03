// #include <stdio.h>
// int main()
// {
//     int n;
//     long res1=1;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++)
//     {
//         res1 *= i;
//     }
//     printf("The factorial of %d is: %ld", n, res1);
// }
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num,sum,digit;
    sum = 0;
    scanf("%d",&num);
    while(num>0)
    {
        digit= num % 10;
        sum= sum+digit;
        num=num/10;
    }
    printf("\n%d",sum);

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}