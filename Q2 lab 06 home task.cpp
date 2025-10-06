#include<stdio.h>
int main(){
	int n;
	printf("enter your number ");
	scanf("%d",&n);
	int sum = 0,last_digit, original_number = n;
	while(n != 0){
		last_digit = n % 10;
		sum = sum + last_digit;
		n = n / 10;
	}
	printf(" the sum of the digits of %d is %d  ",original_number, sum);
	return 0;
}
	