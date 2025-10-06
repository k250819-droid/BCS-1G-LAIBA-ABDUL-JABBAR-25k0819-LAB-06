#include<stdio.h>
int main(){
	int n,sum = 0;
	
	printf("enter your input = ");
	scanf("%d",&n);
	int original = n;
	int i;
	for( i = 1;i < n; i++){
		if(n % i==0){
		  sum = sum + i;
		}
		
	}
	if(sum == original){
				printf("%d is a perfect number", original);
		}
		else{
				printf("%d is a not a perfect number", original);
		}
	
	return 0;
}
