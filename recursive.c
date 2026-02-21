#include <stdio.h>
#include <math.h>

//fibonacci sequence
/*
int fib(int n) {
    if (n <= 1) return n;
    return fib(n -1) + fib(n - 2);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Fibonacci sequence value is: %d", fib(n));
    return 0;
}
*/

//sum of digits
/*
int sum_digits(int n) {
    if(n < 0) n = -n;
    if (n == 0) return 0;
    return (n % 10) + sum_digits(n / 10);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Sum of digits is: %d", sum_digits(n));
    return 0;
}
*/

//conunt digits of a number
/*
int digits_count(int n) {
    if(n < 0) n = -n;
    if(n == 0) return 1;
    return digits_count(n / 10) + 1;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Number of digits is: %d", digits_count(n));
    return 0;
}
*/

int power(int base, int exp) {
    if (exp < 0) return -1; // optional error value for negative exponents
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}