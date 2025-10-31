/*
Name:SHEM OMONDI
Reg no:CT100/G/21307/23
Description:C Program to calculate fare
*/

#include<stdio.h>

float calculateFare(float distance) {
	float fare = distance * 50;
	return fare;
}

int main() {
	float distance;
	printf("Enter distance traveled (in km):");
	scanf("%f",&distance);
	
	printf("Total Fare = Ksh. %.2f\n",calculateFare(distance));
	
	return 0;
}