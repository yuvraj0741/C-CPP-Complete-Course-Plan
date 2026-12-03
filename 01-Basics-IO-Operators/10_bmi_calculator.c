#include <stdio.h>

int main() {
    float weight, height, bmi;
    
    printf("enter the weight in kg: ");
    scanf("%f", &weight);
    printf("enter the height in meters: ");
    scanf("%f", &height);
    
    bmi = weight / (height * height);
    printf("The BMI is: %.2f\n", bmi);
    
    return 0;
}