#include<stdio.h>
int main()
{
    int a,b;
    char op;
    scanf("%d %d %c",&a,&b,&op);

    switch(op)
    {
        case '+':
            printf("result is= %d", (a+b));
            break;
        case '-':
            printf("subtraction is= %d", (a-b));
            break;
        case '*':
            printf("multiplication is= %d", (a*b));
            break;
            default:
            printf("enter a valid choice\n");
    }

    return 0;
}