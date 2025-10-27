#include <stdio.h>
int main(){
	
printf("Classroom Seating Chart\n");
printf("========================\n");
printf("(x = student , o = empty)\n\n");

int i,j, seated =0, empty =0;
 	for(i=0; i<=4; i++){
 		printf("Row %d: ", i);
 		for(j=0; j<=4; j++){

 			if(i%2 !=0){
 				if(j%2 != 0){
 				printf("x ");
 				seated+=1;
				 }
				 else{
				 	printf("o ");
				 	empty+=1;
				 }
			 }

			else {
			 	if(j%2 == 0){
			 	printf("x ");
			 	seated+=1;
				 }
				 else{
				 	printf("o ");
				 	empty+=1;
				 }
			 }
		 }
		 printf("\n");
	 }
	 
	 printf("\nSummary: \n");
	 printf("Students seated: %d\n", seated);
	 printf("Empty desks: %d\n", empty);
	 printf("Total desks: %d", empty+seated);
	 
	 
 	
	
	
	
	
	return 0;
}
