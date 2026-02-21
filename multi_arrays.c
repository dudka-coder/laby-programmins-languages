#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

//multidimensional arrays

int main(void) {

int matrix[3][4];
//3 rows, 4 columns

srand(time(NULL));

for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
        matrix[i][j] = rand() % 10;
    }
}

printf("Random matrix: \n");
for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
        printf("%d", matrix[i][j]);
    }
    printf("\n");

    int out[4][3];
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            out[j][i] = matrix[i][j];
            printf("%d", out[j][i]);
        }
    }
    
}



return 0;
}