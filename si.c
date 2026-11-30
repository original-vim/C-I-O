#include <stdio.h>
int main(void)
{
	float p,r,t,si;
	
	printf("Enter the principal amount : ");
	scanf("%f",&p);

	printf("Enter the rate : ");
	scanf("%f",&r);

	printf("Enter the time : ");
	scanf("%f",&t);

	si = (p * t * r) / 100;

	printf("The simple interest is : %f",si);

	return 0; 
};
