/*
Name:Shem  Omondi
Reg no:CT100/G/21307/23
Description:C program prompting the user to enter the correct password
*/

#include <stdio.h>

int main() {
	int password;
	
	do{
		printf("Enter password:");
		scanf("%d",&password);
		
		if(password != 1234) {
			printf("Incorrect password.Try again.\n");
	}
	}
	while(password != 1234);
	printf("Access Granted.\n");

return 0;

}


	