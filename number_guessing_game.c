/*
Name:Shem  Omondi
Reg no:CT100/G/21307/23
Description:C program implementing a number guessing game.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	int SecretNumber , guess ,attempts = 0;
	
	
	
	srand(time(0));
	
	SecretNumber = (rand()%20) + 1;
	
	printf("WELCOME TO THE NUMBER GUESSING GAME\n");
	printf("Choose a number between 1 and 20.\n");
	
	while (1) {
		printf("Enter your guess:");
		scanf("%d",&guess);
		attempts ++;
		
			if (guess < SecretNumber) {
			printf("Too low!\n");
			}
			else if (guess > SecretNumber) {
				printf("Too high!\n");
			}
			else{
				printf("Congratulations!You guessed the number in %d attempts.\n",attempts);
				break;
			}
	}
			return 0;
	}
	