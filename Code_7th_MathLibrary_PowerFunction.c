#include <stdio.h>
#include <math.h>

int main() {
	
	int num , power ;
	int ans ;
	
	printf("Enter Number : ");
	scanf("%d",&num);
	
	printf("Enter Power : ");
	scanf("%d",&power);
	
	ans = pow(num,power);
	
	printf("\nNumber %d to the Power %d = %d ", num, power, ans);
	
	return 0;
}
