#include <stdio.h>
int main()
{
    int a= 10, b = 20;
    scanf("%d %d", &a, &b);
    printf("Before swapping a=%d b=%d\n", a, b);

    int temp = a;
    a = b;
    b = temp;
    printf("After swapping a=%d b=%d\n", a, b);


}
