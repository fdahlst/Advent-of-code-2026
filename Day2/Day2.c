#include <stdio.h>
#include <stdlib.h>

int main(
		int argc,
		char *argv[]
		){
	int distance = 0;
	int position = 0;
	char instruction;
	int step;
	int instruction_count[] = {0,0,0,0,0,0};
	FILE *fp = fopen("input","r");
	while(fscanf(fp,"%c",&instruction)==1){
		switch(instruction){
			case 'r':
				step = 0;
				break;
			case 'o':
				step = 1;
				break;
			case 'y':
				step = 2;
				break;
			case 'g':
				step = 3;
				break;
			case 'b':
				step = 4;
				break;
			case 'v':
				step = 5;
				break;
			default:
				instruction = 'e';
		}
		if(instruction!='e'){
			++instruction_count[step];
			if(position>=step)
				distance += 6-(position-step);
			else
				distance += step-position;
			position = step;
			printf("Distance traveled: %d, instruction: %c\n",distance,instruction);
		}

	}
	fclose(fp);

	//calculate max possible distance with the same instructions
	int max_distance = 0;
	max_distance += 6*instruction_count[0];
	for(int ix = 1; ix < 6; ++ix)
		max_distance += 5 + (instruction_count[ix]-1)*6;

	printf("Max distance: %d\n",max_distance);

}
