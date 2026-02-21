
//dynamic memory allocation

#include <stdio.h>
#include <stdlib.h>


int main() {

    /*
    int *arr;
    int n, i;

    printf("How many integer numbers do you want to store? ");
    scanf("%d", &n);

    arr = (int*) malloc(n * sizeof(int));

    //safety, if the computer is out of memory
    if(arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(i = 0; i < n; i++){
        arr[i] = i + 1;
        printf("%d ", arr[i]);
    }
    printf("\n");

    //return free memory to system
    free(arr);

    arr = NULL;
    //set pointer to NULL not to accidently use it again
    */

    /*
    int n;
    int *arr;
    printf("Enter size of array: ");
    scanf("%d", &n);

    arr = (int*) malloc(n * sizeof(int));
    
    for(int i = 0; i < n; i++){
        printf("%d", arr[i]);
    }

    free(arr);
    */


    int n = 5;
    int *ptr1;
    int *ptr2;
    int i;

    // 1. Allocate first block
    ptr1 = (int*) malloc(n * sizeof(int));
    
    // 2. DIRTY the memory (fill it with 999)
    for(i = 0; i < n; i++) {
        ptr1[i] = 999; 
    }
    printf("ptr1 (filled): %d %d %d %d %d\n", ptr1[0], ptr1[1], ptr1[2], ptr1[3], ptr1[4]);

    // 3. FREE the memory (now it is "available" but might still hold 999)
    free(ptr1); 

    // 4. Allocate AGAIN immediately
    // The system often recycles the same spot for efficiency
    ptr2 = (int*) malloc(n * sizeof(int));

    // 5. Print ptr2 WITHOUT initializing
    printf("ptr2 (malloc): ");
    for(i = 0; i < n; i++) {
        printf("%d ", ptr2[i]);
    }
    printf("\n");
    
    // If you used calloc here instead, it would force zeros regardless of what was there before.
    
    free(ptr2);

    return 0;
}