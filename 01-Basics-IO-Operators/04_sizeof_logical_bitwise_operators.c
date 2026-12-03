#include <stdio.h>

int main()

{     
    int a = 2147483648;
    printf("size of a is = %d bytes",sizeof(a) );


    char b;
    printf("%d\n",a);
      printf("size of char b is = %d\n", sizeof(b));

//logical operators

printf("%d\n", (10<4 && 40<50)); //logical and

printf("%d\n", (10<6 || 6>7)); //logical or

printf("%d\n", !(45>67)); //logical not

//bitwise  operator

printf("%d", (4&5));  //bitwise and 


printf("\n%d", (4|5)); //bitwise or

printf("enter the number");
int c;
scanf("%d", &c);
printf("you entered: %d", c);
}



