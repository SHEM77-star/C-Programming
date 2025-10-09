/*
Name:Shem Omondi
Reg No:CT100/G/21307/23
Description:C program to find the volume and surface area of a cylinder
*/

#include <stdio.h>

#define PI 3.14159

int main(){
	float radius,height,volume,SurfaceArea;
	
	printf("Enter the radius of the cylinder:");
	scanf("%f",&radius);
	
	printf("Enter the height of the cylinder:");
	scanf("%f",&height);
	
	volume = PI*radius*radius*height;
	
	SurfaceArea = 2*PI*radius*radius + 2*PI*radius*height;
	
	printf("\nResults:\n");
	
	printf("The volume of the cylinder is :%.2f\n",volume);
	
	printf("The surface area of the cylinder is :%.2f\n",SurfaceArea);
	
	return 0;
}