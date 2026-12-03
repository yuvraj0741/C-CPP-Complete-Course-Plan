#include<stdio.h>
int main()
{
    int count=0;
    int num;
    scanf("%d",&num);
    while(num>0)
    {
        num=num/10;
        count++;
    }
    printf("%d",count);
}