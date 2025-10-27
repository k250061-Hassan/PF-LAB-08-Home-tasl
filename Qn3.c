#include <stdio.h>
int main(){
	
	int i,j;
	int image[4][4] = {
	{1,0,1,0},
	{0,1,0,1},
	{1,1,0,0},
	{0,0,1,1}
	};
	int inverted[4][4], white = 0;
	
	printf("Original Image \n");
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			printf("%d ", image[i][j]);
		}
		printf("\n\n");
	}
	
	printf("\nInverted Image\n");
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			
			if(image[i][j] == 1){
				inverted[i][j] = 0;
			}
			else{
				inverted[i][j] = 1;
			}
			
			printf("%d ", inverted[i][j]);
		}
		printf("\n\n");
	}
	printf("\nTotal White Pixels: %d", white);

	
	
	
	return 0;
}
