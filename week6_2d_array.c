//GILBERT MUNENE
//CT100/G/30730/26
//2D ARRAY

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
	int occupancy [5][10];
	int occupied,vacant;
	
	srand(time(0));
	
	//assign random occupancy (1=0ccupied,o=vacant)
	for (int floor=0;floor <5;floor++){
		for (int room=0;room <10;room++){
			occupancy[floor][room]=rand () %2;
		}
	}
	//count and display occupied and vacant room per floor
	for(int floor=0;floor<5;floor++) {
		occupied=0;
		vacant=0;
		for (int room=0;room<10;room++){
		
		if (occupancy[floor][room] ==1){
			occupied++;
		}else{
			vacant++;
		}
	}
		printf("floor %d -> occupied: %d,vacant:%d\n",floor +1,occupied,vacant);
	}
	
	return 0;
	
	
	
}