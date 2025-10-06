#include<stdio.h>
int main(){
	int i = 1,n = 0,count_even = 0,count_odd = 0;
	while(i<=10){
		printf("enter your %d input = ",i);
		scanf("%d",&n);
		i++;
	if(n%2 == 0){
			
		    count_even++;
	}
    if(n%2!=0){
			
		    count_odd++;
	}
	
		
	}
	printf("\ntotal even numbers are = %d\n",count_even);
	printf("total odd numbers are = %d",count_odd);
	return 0;
}
