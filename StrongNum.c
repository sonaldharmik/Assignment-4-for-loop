//4. Print strong numbers in the given range 1 to n.

#include<stdio.h>
void main(){
	int num,r,fact,sum=0,i;
	int temp;
	
	printf("Enter a number");
	scanf("%d",&num);
	
	temp=num;
	while(num!=0){
		r = num%10;
		fact = 1;
		
		for(i=1;i<=r;i++){
			fact = fact*i;
	
		}
			sum = sum+fact;
			num = num/10;
	}
	if(temp == sum){
		printf("Strong Number");
	}
	
	else{
		printf("Not strong Number");
	}
	
}
