#include <stdio.h>

int main(void)
{
    int a,b,c;
    printf("Enter the first numbers: ");
    scanf("%d",&a);
    printf("Enter the second numbers: ");
    scanf("%d",&b);

    c = a + b;
    printf("The sum of the %d+%d=%d",a,b,c);
    printf("\n");
};
