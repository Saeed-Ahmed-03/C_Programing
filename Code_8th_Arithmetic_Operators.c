#include <stdio.h>

int main() {
	
	int a , b ;
	
	printf("Enter 1st Value : ");
	scanf("%d",&a);
	
	printf("Enter 2nd Value : ");
	scanf("%d",&b);
	
	
	int Sum = a + b ;
	printf("Sum = %d \n",Sum);
	
	int Difference = a - b ;
	printf("Difference = %d \n",Difference);
	
	int Product = a * b ;
	printf("Product = %d \n",Product);
	
	int Quotient =  a / b ;
	printf("Quotient = %d \n",Quotient);
	
	int Modulus = a % b ;
	printf("Modulus = %d \n",Modulus);
	
	
	return 0 ;
}
