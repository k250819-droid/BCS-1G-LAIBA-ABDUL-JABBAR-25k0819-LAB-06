#include<stdio.h>
int main(){
	int n,sum = 0, count20 = 0,count45 = 0;
	float total = 0, average = 0;
	int mon,tues,wed,thurs,fri,sat,sun;
	for(int i=1;i<=7;i++){
		printf("enter your day %d reading time(in minute) = ",i);
		scanf("%d",&n);
		sum = sum + n;
	    if(i==1){
	    		mon = n;
		}
		if(i==2){
			    tues = n;
		}
		if(i==3){
			wed = n;
		}
		if(i==4){
			thurs = n;
		}
		if(i==5){
			fri = n;
		}
		if(i==6){
			sat = n;
		}
		if(i==7){
			sun = n;
		}
		
	}
    printf("\ntotal minutes whole week = %d\n",sum);
    total = sum/60;
    printf("total hours whole week = %.1f\n",total);
	int max = mon;

	   if(tues > max){
	   	max = tues;
	   	
	   }
	    if(wed > max){
	   	max = wed;
	   
	   }
	   if(thurs > max){
	   	max = thurs;
	   
	   }
	   if(fri > max){
	   	max = fri;
	 
	   }
	    if(sat > max){
	   	max = sat;
	  
	   }
	   if(sun > max){
	   	max = sun;
	  
	   }
	   
	   int min = mon;

	   if(tues < min){
	   	min = tues;
	   	
	   }
	    if(wed < min){
	   	min = wed;
	   
	   }
	   if(thurs < min){
	   	min = thurs;
	   
	   }
	   if(fri < min){
	   	min = fri;
	 
	   }
	    if(sat < min){
	   	min = sat;
	  
	   }
	   if(sun < min){
	   	min = sun;
	  
	   }
	   printf("longest reading section  is %d mints\n ",max);
	   printf("\nshortest reading section  is %d mints ",min);
	   
	   average = sum/7 ;
	   printf("\nAverage of daily reading time is = %.2f",average);
	   
	   

	   if(mon >= 20){
	   	count20++;
	   	
	   }
	   if(tues >= 20){
	   	count20++;
	   	
	   }
	   if(wed >= 20){
	   	count20++;
	   	
	   }
	   if(thurs >= 20){
	   	count20++;
	   	
	   }
	   if(fri >= 20){
	   	count20++;
	   	
	   }
	   if(sat >= 20){
	   	count20++;
	   	
	   }
	   if(sun >= 20){
	   	count20++;
	   	
	   }
	   if(mon > 45){
	   	count45++;
	   }
	   if(tues > 45){
	   	count45++;
	   }
	   if(wed > 45){
	   	count45++;
	   }
	   if(thurs > 45){
	   	count45++;
	   }
	   if(fri > 45){
	   	count45++;
	   }
	   if(sat > 45){
	   	count45++;
	   }
	   if(sun > 45){
	   	count45++;
	   }
	   printf("\nNumber of days he met his 20-minute daily goal = %d\n",count20);
	   printf("\nNumber of days he read for more than 45 minutes = %d\n",count45);
	   
	   float persantage = 0;
	   persantage = (count20/7.0);
	    
	    printf("\n Reading consistency persantage = %.2f",persantage);
	    if (count20 == 7)
            printf("\n Amazing! You were consistent all week!");
        else if (count20 >= 5)
            printf("\nGreat job! You are building a strong habit");
        else if (count20 >= 3)
            printf("\nYou are getting there Keep going!");
        else
            printf("\nDo not give up! Try to read a bit more next week.");



	return 0;
}