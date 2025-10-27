#include <stdio.h>
#define LIMIT 4
int main(){
	
	int marks[3][4] = {
	{85, 92, 78, 90},
	{88, 76, 95, 84},
	{90, 85, 88, 92}
	};
	
	int i, j;
	int total3 =0, total1=0, total2=0;
	
	for(i=0;i<3; i++){
		for(j=0; j<4; j++){
			if(i==0){
			total1+=marks[i][j];
			}		
			if(i==1){
				total2+=marks[i][j];
			}
			if(i==2){
				total3+=marks[i][j];
			}
		}
		
	}
	printf("-----------AVERAGE-----------\n");
	printf("Average of class 1 is: %.2f\n", (float)total1/LIMIT);
	printf("Average of class 2 is: %.2f\n", (float)total2/LIMIT);
	printf("Average of class 3 is: %.2f\n", (float)total3/LIMIT);
	
	
	return 0;
}
