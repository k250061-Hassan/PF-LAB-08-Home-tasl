#include <stdio.h>
int main(){
	
	int i,j, space;
	
	for(i=1; i<=5; i++){
		
		for(space=4; space>=i; space--){
			printf(" ");
		}
		for(j=1;j<=i; j++){
			printf("*");
		}
		
		printf("\n");
	}
printf("\n");
	for(i=1; i<=5; i++){
		for(space=4; space>=i; space--){
			printf(" ");
		}
		for(j=1;j<=i; j++){
			printf("%d", j);
		}
		
		printf("\n");
	}	

printf("\n");
	for(i=0; i<5; i++){
		for(space=4; space>i; space--){
			printf(" ");
		}
		for(j=0;j<=i; j++){
			printf("%c", 65+j);
		}
		
		printf("\n");
	}		
	return 0;
}
