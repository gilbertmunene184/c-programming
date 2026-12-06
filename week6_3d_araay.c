//GILBERT MUNENE
//CT100/G/30730/26
//3D ARRAY

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
	int chain [3][5][10];
	int branch,floor,room;
	int totaloccupied=0;
	
	srand( time(0));
	
	//assign random occupancy (1 or 0) to each room
	//count total occupied at the same time
	
	for(branch=0;branch<3;branch++){
		for(floor=0;floor<5;floor++){
			for(room=0;room<10;room++){
			chain[branch] [floor][room] =rand() %2;
			if(chain [branch][floor][room] ==1){
				totaloccupied ++;
			}
			}
			}
		}
		//display total
		printf("total occupied rooms across all branches :%d\n",totaloccupied);
		printf("total room in chain :%d\n",3*5*10);
		
		return 0;
	}
		
