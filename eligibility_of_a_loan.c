/*
Name:Shem Omondi
Reg No:CT100/G/21307/23
Description:C program to check for loan eligibility
*/

#include <stdio.h>

int age;
double income;

int main(){
	
	printf("Enter your age(in years):");
	scanf("%d",&age);
	
	printf("Enter your income(in sh):");
	scanf("%lf",&income);
	
	if(age >= 21 & income >= 21000) {
		printf("\nCongratulations you qualify for a loan.\n");
	}
	
	else{
	printf("\nUnfortunately we are unable to offer you a loan at this time.\n");
	
	}
	
	return 0;
	
}
	