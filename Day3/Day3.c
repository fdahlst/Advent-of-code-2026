#include <stdio.h>
#include <stdlib.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define N 141
int main(
		int argc,
		char *argv[]
		){
	char map[N][N+1];
	int n_squares = 0;
	FILE *fp = fopen("input","r");
	for(int ix = 0; ix < N ; ++ix)
		fscanf(fp,"%141s",map[ix]);
	fclose(fp);

	for(int x = 0;x < N; ++x)
		for(int y = 0; y<N; ++y)
			for(int length = 1; length < N-MAX(x,y); ++length)
				if(map[x][y] == '#' && map[x+length][y] == '#' && map[x][y+length] == '#' && map[x+length][y+length] == '#')
					++n_squares;


	int n_squares_rotated = 0;
	for(int x = 0;x < N; ++x)
		for(int y = 0; y<N; ++y)
			for(int x_length = 1; x_length < N-x; ++x_length)
				for(int y_length = 1; y_length < N-y;++y_length){
					int x1 = x;
					int y1 = y;
					
					int x2 = x+x_length;
					int y2 = y+y_length;

					int x3 = x2-y_length;
					int y3 = y2+x_length;

					int x4 = x - y_length;
					int y4 = y + x_length;
					
					if(x3 >= 0 && x3 < N && x4 >= 0 && x4 < N && y3 < N && y4 < N){
						if(map[y1][x1] == '#' && map[y2][x2] == '#' && map[y3][x3] == '#' && map[y4][x4] == '#')
							++n_squares_rotated;
					}
				}

	printf("Number of squares: %d\n",n_squares);
	printf("Number of rotated squares: %d\n",n_squares_rotated);
	printf("Total number of squares: %d\n", n_squares+n_squares_rotated);
}
