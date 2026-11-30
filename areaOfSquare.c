// to find out the area and permeter of the square. 

#include <stdio.h>
int main(void)
{
    float area,length,perimeter;
    printf("Enter the length of the square: ");
    scanf("%f",&length);
    area = length * length;
    perimeter = 4 * length;
    printf("The area of the square is: %.2f\n", area);
    printf("The perimeter of the square is: %.2f\n", perimeter);
    return 0;
};
