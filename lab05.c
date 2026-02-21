#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main() {

    //ex.1 //ex.2

    
    int i, n;
    int inside_circle = 0;
    double x, y;
    double pi_estimate;

    srand(time(NULL));

    for(n = 10; n <= 10000000000; n *= 10) {
       inside_circle = 0;
    
       for(i = 0; i < n; i++) {
          x = ((double)rand() / RAND_MAX) * 2.0 - 1.0;
          y = ((double)rand() / RAND_MAX) * 2.0 - 1.0;

          if((x * x + y * y) <= 1.0) {
            inside_circle++;
           }
        }
    pi_estimate = 4.0 * (double)inside_circle / (double)n;
    printf("Estimation of Pi (%.1e) = %.6f\n", (double)n, pi_estimate);
    }
    


    //ex.3
/*
double f1(double x) {
        return 1;
}
double f2(double x) {
        return x;
}
double f3(double x) {
        return x * x;
}
    

    double a = 0.0;
    double b = 4.0;
    int n = 10;
    double base, mi, result1, result2, result3;
    int i;

    base = (b - a) / n;

    //f1(x)=1
    result1 = 0.0;
    for(i = 0; i < n; i++) {
        mi = a + (i + 0.5) * base;
        result1 += f1(mi) * base;
    }

    //f2(x)=x
    result2 = 0.0;
    for(i = 0; i < n; i++) {
        mi = a + (i + 0.5) * base;
        result2 += f2(mi) * base;
    }

    //f3(x)=x^2
    result3 = 0.0;
    for(i = 0; i < n; i++) {
        mi = a + (i + 0.5) * base;
        result3 += f3(mi) * base;
    }

    printf("Integral of f1(x) = 1 from %.1f to %.1f is approximately: %.2f\n", a, b, result1);
    printf("Integral of f2(x) = x from %.1f to %.1f is approximately: %.2f\n", a, b, result2);
    printf("Integral of f3(x) = x^2 from %.1f to %.1f is approximately: %.3f\n", a, b, result3);
*/
    return 0;
}