/*
Name:SHEM OMONDI
Reg no:CT100/G/21307/23
Description:C Program to convert temperature to celcius
*/

#include<stdio.h>
float convertToCelsius(float fahrenheit) {
	float celsius = (fahrenheit - 32) * 5 / 9;
	return celsius;
}

int main(){
	float fahrenheit;
	printf("Enter temperature in Fahrenheit:");
	scanf("%f",&fahrenheit);
	
	printf("Temperature in Celsius = %.2f°C\n",convertToCelsius(fahrenheit));
	
	return 0;
	
	}