/*
Name:Shem Omondi
Reg no:CT100/G/21307/23
Description:C program to calculate water bill.
*/

#include<stdio.h>

int main(){
	int units;
	float bill;
	
	printf("Enter the number of water units consumed:");
	scanf("%d",&units);
	
	if(units >=0 && units <= 30){
		bill = units * 20.00;
	}
	
	else if (units >= 31 && units <= 60){
		bill = units * 25.00;
	}
		
		else if (units > 60){
			bill = units * 30.00;
		}
		
		else {
			printf("Invalid input!Units cannot be negative.\n");
			
			return 0;
			
		}
		
		printf("Total water bill:%.2f KES \n",bill);
		
		return 0;
		
}
		
	