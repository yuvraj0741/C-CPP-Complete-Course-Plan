#include <stdio.h>

int main() {
   printf("Hello, World!\n");
    printf("This line will not be executed.\n");
    //arithmetic operators

    printf("%d", (5+7));
    printf("\n%d", (5%4));  // mod operator
    //assignment operator 
    int a = 56;
    a+=34;
    printf("\n%d", a);
    a-=9;
    printf("\n%d", a);

    a*=9;
    printf("\n%d", a);

    a/=34;
    printf("\n%d", a);

    a%=7;
    printf("\n%d", a);

    // relational operators
    printf("\n%d", (34<56));
    printf("\n%d", (34>6));
    printf("\n%d", (45>=78));
    printf("\n%d", (45<=67));
    printf("\n%d", (45!=9));


    printf("size of a is =%d bytes",sizeof(a) );
}

