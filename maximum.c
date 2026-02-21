#include <stdio.h>
#include <stdbool.h>

int main() {

    int x = 0;
    int y = 0;
    char type[50] = "";

    printf("Enter two numbers: \n");
    scanf("%d %d", &x, &y);
    
    switch (x > y) {
        case 1:
           printf("Maximum = %d\n", x);
           break;
        case 0:
           switch (x < y) {
                case 1:
                   printf("Maximum = %d\n", y);
                   break;
                case 0:
                   printf("Both numbers are equal.\n");
                   break;
           }
           break;
    }

    return 0;


}