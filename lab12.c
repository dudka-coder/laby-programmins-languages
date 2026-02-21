#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

//ex1
/*
int main(int argc, char *argv[]){

    printf("%s", argv[0]);
}
*/



struct structA{
    float a1, a2, a3;
};

float dot_product(struct structA v1, struct structA v2){
    float product;
    product = v1.a1 * v2.a1 + v1.a2 * v2.a2 + v1.a3 * v2.a3;
    return product;
}

float vect_len(struct structA v1){
    float length;
    length = sqrt(dot_product(v1, v1));
    return length;
}

struct structA cross_product(struct structA v1, struct structA v2){
    struct structA product;
    product.a1 = v1.a2 * v2.a3 - v1.a3 * v2.a2;
    product.a2 = v1.a3 * v2.a1 - v1.a1 * v2.a3;
    product.a3 = v1.a1 * v2.a2 - v1.a2 * v2.a1;
    return product;
}

float mixed_product(struct structA v1, struct structA v2, struct structA v3){
    float product;
    product = dot_product(v1, cross_product(v2, v3));
    return product;
}

struct vectorlen{
    struct structA v1;
    float length;
};


    //ex3

    int main(void){

        struct vectorlen arr[10];
        
        for(int i = 0; i < 10; i++){
            struct structA structtemp = {(float)rand()/RAND_MAX, (float)rand()/RAND_MAX, (float)rand()/RAND_MAX};
            struct vectorlen structB = {structtemp, vect_len(structtemp)};
            arr[i] = structB;
            printf("v[%d] = [%.2f, %.2f, %.2f], ||v[%d]|| = %.2f\n", i, arr[i].v1.a1, arr[i].v1.a2, arr[i].v1.a3, i, arr[i].length);
        }

        return 0;
    }



    //ex2
/*
int main(void){
    srand(time(NULL));
    struct structA v1 = {(float)rand()/RAND_MAX, (float)rand()/RAND_MAX, (float)rand()/RAND_MAX};
    struct structA v2 = {(float)rand()/RAND_MAX, (float)rand()/RAND_MAX, (float)rand()/RAND_MAX};
    struct structA v3 = {(float)rand()/RAND_MAX, (float)rand()/RAND_MAX, (float)rand()/RAND_MAX};
    printf("v1 = [%.2f, %.2f, %.2f]\n", v1.a1, v1.a2, v1.a3);
    printf("v2 = [%.2f, %.2f, %.2f]\n", v2.a1, v2.a2, v2.a3);
    printf("v3 = [%.2f, %.2f, %.2f]\n", v3.a1, v3.a2, v3.a3);

    printf("\n");

    printf("||v1|| = %.2f\n", vect_len(v1));
    printf("||v2|| = %.2f\n", vect_len(v2));
    printf("||v3|| = %.2f\n", vect_len(v3));
    printf("\n");

    printf("v1 * v2 = %.2f\n", dot_product(v1, v2));

    struct structA v4 = cross_product(v1, v2);
    printf("v1 x v2 = v4 = [%.2f, %.2f, %.2f]\n", v4.a1, v4.a2, v4.a3);

    printf("v1 * (v2 x v3) = %.2f\n", mixed_product(v1, v2, v3));


    return 0;
}
    */

    



