/*
Name:Shem  Omondi
Reg no:CT100/G/21307/23
Description:C program to simulate ATM withdrawals.
*/

#include <stdio.h>

int main(){
	float balance,amount;
	
	printf("Enter your starting account balance:");
	scanf("%f",&balance);
	
	while(balance > 0) {
		printf("Enter amount to withdraw:");
		scanf("%f",&amount);
		
		balance -= amount;
		
		printf("Remaining balance:%.2f\n",balance);
	}
	
	printf("Your account balance is zero or negative.No more withdrawals are allowed.\n");
	
	return 0;
	
}