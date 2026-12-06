#include <stdio.h>

int main() {
	
	float radius;
	float pi = 3.14159 ;
	float Answer ;
	
	printf("Enter a Radius of Circle : ");
	scanf("%f",&radius);
	
	Answer = pi * (radius * radius);
	
	printf("The a area of Circle = %.2f",Answer);
	
	return 0;
}
