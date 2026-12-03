#include <stdio.h>
int main()
{
    int a=30, b=20;

    printf("before swapping\n");
    printf("a=%d b=%d\n", a, b);
    scanf("%d %d", &a, &b);
    a= b+a;
    b= a-b;
    a= a-b;
    int temp=a;
    a=b;
    b=temp;
    scanf("%d %d", &a, &b);
    printf("after swapping\n");
    printf("a=%d b=%d\n", a, b);



}