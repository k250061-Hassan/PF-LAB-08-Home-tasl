#include <stdio.h>

int main() {
    int grid[4][4] = {
        {1, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 2, 10, 8}
    };
    int i,j;
    int isColdSpot;

    printf("Cold spots found:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            isColdSpot = 1;
            
            if (i > 0) {
                if (grid[i][j] >= grid[i - 1][j]) {
                    isColdSpot = 0;
                }
            }
            if (i < 3) {
                if (grid[i][j] >= grid[i + 1][j]) {
                    isColdSpot = 0;
                }
            }
            if (j > 0) {
                if (grid[i][j] >= grid[i][j - 1]) {
                    isColdSpot = 0;
                }
            }
            if (j < 3) {
                if (grid[i][j] >= grid[i][j + 1]) {
                    isColdSpot = 0;
                }
            }

            if (isColdSpot) {
                printf("At position (%d, %d) with Temperature %dC\n", i+1, j+1, grid[i][j]);
            }
        }
    }

    return 0;
}
