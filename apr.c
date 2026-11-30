// to find the area and perimeter of rectangle. 

#include <stdio.h>

int main(void)
{

    // varialbe decleration;
    float length,width, area, perimeter;
    
    // taking input from user;
    printf("Enter the length of the rectangle :");
    scanf("%f", &length);
    printf("Enter the width of the rectangle :");
    scanf("%f", &width);
    
    // calculation of area and perimeter;
    area = length * width;
    perimeter = 2 * (length + width);
    printf("Area of rectangle is : %.2f\n", area);
    printf("Perimeter of rectangle is : %.2f\n", perimeter);

    return 0; 
};
