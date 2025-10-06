#include<stdio.h>
int main(){
	int n, r = 0, last_digit = 0;
	printf("enter your number ");
	scanf("%d",&n);
	int original = n;
	while(n!=0){
		r = r*10;
		last_digit = n%10;
		r = r + last_digit;
		n = n/10;
	}
	if(original == r){
		printf("given number is palindrome");
	}
	else{
		printf("given number is not palindrome");	
	}
		return 0;
	}