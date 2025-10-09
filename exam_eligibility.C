/*
Name:Shem Omondi
Reg no:CT100/G/21307/23
Description:C program to check for exam eligibility
*/

#include<stdio.h>

int main(){
	float attendance,average;
	
	printf("Enter attendance percentage:");
	scanf("%f",&attendance);
	
	printf("Enter average marks:");
	scanf("%f",&average);
	
	if(attendance>=75 && average>=40){
		printf("\nYou are eligible for the final exam.\n");
	}
	else{
		printf("\nUnfortunately you are not eligible for the final exam.\n");
	}
	
	return 0;
}