// convert the fahernheit to celsius (tempreature conversion)
#include <stdio.h>
int main(void)
{
    float fahrenheit, celsius;
    printf("Enter the temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);
    celsius = (fahrenheit - 32) * 5/9;
    printf("The temperature in Celsius is: %.2f", celsius);
    printf("\n");
    return 0;
}