#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

//ex1

int compare(const void *a, const void *b){
    double x = *(const double *)a;
    double y = *(const double *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int compare_char(const void *a, const void *b){
    double x = *(const char *)a;
    double y = *(const char *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return x - y;
}

double fun1(double x){
    return x * x - 2.0;
}

double fun2(double x){
    return x * x - 5.0;
}

double fun3(double x){
    return x * x * x + x * x * x - 4.0;
}

void bisection(double a, double b, double tolerance, double(*f)(double)){

    if (f(a) * f(b) >= 0){
        printf("Error: f(a) and f(b) must have opposite signs. No root guaranteed in [%f, %f].\n", a, b);
        return;
    }

    double c = a;

    while(fabs(b - a) > tolerance){
        c = (a + b) / 2.0;

        double fc = f(c);

        if (fabs(fc) < tolerance){
            break;
        }

        if (f(a) * fc < 0){
            b = c;
        }else{
            a = c; 
        }
        printf("New interval [%e, %e], Root found at x=%e, f(x)=%e\n", a, b, c, fc);
    }
    printf("Final Root found at x = %f\n", c);
    printf("------------------------------------------------------------\n");
}



int main (void){

    //ex1

    /*

    int size;
    double *array;
    printf("Enter size of array: \n");
    scanf("%d", &size);

    if (size <= 0) {
        printf("Invalid input size.\n");
        return 1;
    }

    array = malloc(size * sizeof(double));

    if (array == NULL) {
        printf ("Memory allocation failed.\n");
        return 1;
    }

    for(int i = 0; i < size; i++){
        array[i] = (double)rand() / RAND_MAX;
    }

    printf("Before qsort:\n");
    for(int i=0; i<size; i++){
        printf("%.6f  ", array[i]);
    }

    printf("\n");

    qsort(array, size, sizeof(double), compare);

    printf("After qsort:\n");
        for(int i=0; i<size; i++){
        printf("%.6f  ", array[i]);
    }

    free(array);

    */

    //ex2

    /*

    int size;
    char *array;
    printf("Enter size of array: \n");
    scanf("%d", &size);

    if (size <= 0) {
        printf("Invalid input size.\n");
        return 1;
    }

    array = malloc((size+1) * sizeof(char));

    if (array == NULL) {
        printf ("Memory allocation failed.\n");
        return 1;
    }

    for(int i = 0; i < size; i++){
        array[i] = 'a' + rand() % 26;
    }

    array[size] = '\0';

    printf("Before qsort:\n");
        printf("%s  ", array);
    

    printf("\n");
    printf("\n");

    qsort(array, size, sizeof(char), compare_char);

    printf("After qsort:\n");
        printf("%s  ", array);
    

    free(array);

    */


    //ex3

    double a, b, tolerance;

    printf("Enter interval endpoints: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    
    printf("Enter tolerance: ");
    if (scanf("%lf", &tolerance) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nFind the root of f1(x) = x*x - 2.\n");
    bisection(a, b, tolerance, fun1);

    printf("\nFind the root of f2(x) = x*x - 5.\n");
    bisection(a, b, tolerance, fun2);

    printf("\nFind the root of f3(x) = x*x*x + x*x + x - 4.\n");
    bisection(a, b, tolerance, fun3);


    return 0;
}