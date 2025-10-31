/*
Name:SHEM OMONDI
Reg no:CT100/G/21307/23
Description:C Program to display room occupancy in multiple branches
*/

#include <stdio.h>

int main () {
	int chain[3][5][10];
	int branch,floor,room;
	int totalOccupied = 0;
	
	printf("Enter occupancy data for all branches(1 = occupied, 0 = vacant):\n");
	for(branch = 0;branch < 3; branch++){
		printf("\nBranch %d\n", branch +1);
		for(floor = 0; floor < 5; floor++){
			printf("Floor %d\n", floor +1);
			for(room = 0; room < 10; room ++){
				printf("Room %d:", room +1);
				scanf("%d",&chain[branch][floor][room]);
			}
		}
	}
	
	printf("\nOccupancy Report\n");
	for(branch = 0; branch < 3; branch++) {
		int branchOccupied = 0;
		for(floor = 0; floor < 5; floor++){
			for(room = 0; room < 10; room++){
				if(chain[branch][floor][room] == 1)
					branchOccupied++;
			}
		}
		
		totalOccupied += branchOccupied;
		
		printf("Branch %d -> Occupied rooms:%d\n", branch + 1,totalOccupied);
	}
	
	printf("\nTotal occupied rooms across all branches:%d\n",totalOccupied);
	
	return 0;
	
}
		