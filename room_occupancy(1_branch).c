/*
Name:SHEM OMONDI
Reg no:CT100/G/21307/23
Description:C Program to display room occupancy in one branch
*/

#include<stdio.h>

int main () {
	int occupancy[5][10];
	int floor, room;
	int occupied, vacant;
	
	printf("Enter room occupancy data (1 = occupied,0 = vacant):\n");
	for(floor = 0;floor < 5;floor++){
		printf("\nFloor %d\n",floor +1);
		for(room = 0;room < 10;room++){
			printf("Room %d:",room +1);
			scanf("%d",&occupancy[floor][room]);
		}
	}
	
	printf("\nRoom Occupancy Report(One Branch)\n");
	for(floor = 0; floor < 5; floor++){
		occupied = 0;
		vacant = 0;
		for(room = 0;room < 10; room++){
			if(occupancy[floor][room] == 1)
				occupied++;
			else
				vacant++;
		}
		
		printf("Floor %d -> Occupied: %d | Vacant: %d\n", floor + 1,occupied,vacant);
	}
	
	return 0;
	}