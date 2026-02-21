#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>

void swapstr(char *s1, char *s2, int size) {
    char *temp = malloc(size + 1);
    if(temp == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }
    strncpy(temp, s1, size + 1);
    strncpy(s1, s2, size +1);
    strncpy(s2, temp, size + 1);

    free(temp);
}

double averagevalue(double *arr, int size){
    double sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
        printf("x[%d] = %f\n", i, arr[i]);
    }
    return sum / size;
}

int main(void){

    //ex1
    /*
    int size;
    double *x;
    printf("Enter size of array: ");
    scanf("%d", &size);

    x = (double*) malloc(size * sizeof(double));

    if (x == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    srand(time(NULL));
    
    for(int i = 0; i < size; i++){
        x[i] = (double)rand() / RAND_MAX;
    }

    double avg = averagevalue(x, size);
    printf("avg = %f\n", avg);

    free(x);
    */


    //ex2

    /*
    int h;
    int *arr;
    printf("Enter height of Sierpiński's triangle: \n");
    scanf("%d", &h);
    int *p1 = NULL;

    arr = malloc(h * sizeof(int));
    if(arr == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }
    for(int i = 0; i < h; i++){
        int new_size = (i + 1) * sizeof(int);
        int *tmp = realloc(arr, new_size);

        if(tmp == NULL) {
            printf("Realloc failed.\n");
            free(arr);
            return 1;
        }
        arr = tmp;
        arr[i] = 1;
    }
        */


        //ex3
        char str1[] = "abcdefg";
        char str2[] = "ijklmno";
        printf("str1 = %s, str2 = %s\n", str1, str2);

        int len1 = strlen(str1);
        int len2 = strlen(str2);

        if (len1 != len2) {
            printf("Strings must have the same size!\n");
            return 1;
        }
        swapstr(str1, str2, len1);
        printf("str1 = %s, str2 = %s", str1, str2);
    

    return 0;
}