#include <stdio.h>
#include <stdlib.h>


int main(
		int argc,
		char* argv[]
		){

	int *ID_occurance = malloc(sizeof(int)*1000);
	for(int ix = 0; ix < 1000; ++ix){
		ID_occurance[ix] = 0;
	}
	FILE *fp = fopen("input","r");
	int ID;
	while(fscanf(fp, "%d",&ID)==1)
		++ID_occurance[ID];
	
	int sum = 0;
	for(int ix = 0; ix<1000; ++ix)
		sum += ID_occurance[ix];

	printf("sum: %d\n",sum);

	int first = 0;
	int second = 0;
	int third = 0;
	int temp;

	for(int ix = 0;ix<1000;++ix){
		if(ID_occurance[ix]>ID_occurance[third]){
			third = ix;
			if(ID_occurance[third]>ID_occurance[second]){
				temp = second;
				second = third;
				third = temp;
				if(ID_occurance[second]>ID_occurance[first]){
					temp = first;
					first = second;
					second = temp;
				}
			}
		}
	}

	int least = 657;
	int second_least = 310;
	int third_least = 629;

	for(int ix = 0; ix<1000; ++ix){
		if(ID_occurance[ix]>0){
			if(ID_occurance[ix]<ID_occurance[third_least]){
				third_least = ix;
				if(ID_occurance[third_least]<ID_occurance[second_least]){
					temp = second_least;
					second_least = third_least;
					third_least = temp;
					if(ID_occurance[second_least]<ID_occurance[least]){
						temp = least;
						least = second_least;
						second_least = temp;
					}
				}
			}
		}
	}

	printf("first: %d, occurances: %d \n", first, ID_occurance[first]);
	printf("second: %d, occurances: %d \n",second, ID_occurance[second]);
	printf("third: %d, occurances: %d \n",third, ID_occurance[third]);

	printf("most common product: %d\n", first*second*third);

	printf("least: %d, occurances: %d \n", least, ID_occurance[least]);
	printf("second least: %d, occurances: %d \n",second_least, ID_occurance[second_least]);
	printf("third least: %d, occurances: %d \n",third_least, ID_occurance[third_least]);

	printf("least common product: %d\n", least*second_least*third_least);


	free(ID_occurance);
}
