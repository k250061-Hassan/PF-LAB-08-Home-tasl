#include <stdio.h>
int main(){

    int i, j, space;

    for(i=0; i<5; i++){
        for(space=5; space>=i; space--){
            printf(" ");
        }
        for(j=1; j<=1+2*i; j++){
            printf("*");
        }
        printf("\n");
    }

     for(i=0; i<5; i++){
        for(space=5; space>=i; space--){
            printf(" ");
        }
        for(j=1; j<=1+2*i; j++){
            printf("%d", j);
        }
        printf("\n");
    }

     for(i=0; i<5; i++){
        for(space=5; space>=i; space--){
            printf(" ");
        }
        for(j=0; j<1+2*i; j++){
            printf("%c", 65+j);
        }
        printf("\n");
    }

    return 0;
}