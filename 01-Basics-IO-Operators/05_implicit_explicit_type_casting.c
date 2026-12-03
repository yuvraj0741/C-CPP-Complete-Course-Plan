#include <stdio.h>
int main()
{
    // implicit conversions
    {
        int a = 10;
        float b;
        b = a;
        printf("%f\n", b);
    }

    // integer division
    {
        int a = 13;
        int b = 4;
        int c = a / b;
        printf("%d\n", c);
    }

    // explicit conversions
    {
        int a = 13;
        int b = 4;
        float c = (float)a / b;
        printf("%f\n", c);
    }

    // char to ASCII int cast
    char ch = '@';
    int res = (int)ch;
    printf("%d\n", res);

    return 0;
}
