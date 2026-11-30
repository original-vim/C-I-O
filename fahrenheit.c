// to convert the celsius to the fahrenheit 

#include <stdio.h>
int main(void)
{
    float celsius, fahrenheit;
    printf("Enter the temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9/5) + 32;
    printf("The temperature in Fahrenheit is : %.2f", fahrenheit);
    printf("\n");
    return 0; 
}