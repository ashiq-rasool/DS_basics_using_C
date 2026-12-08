#include <stdio.h>
#include <stdlib.h>
//2. malloc() in C
// malloc() stands for Memory Allocation.
// It dynamically allocates memory during program execution.
int main() {
    int *ptr;

    ptr = (int*) malloc(sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    *ptr = 100;

    printf("Value = %d", *ptr);

    free(ptr);

    return 0;
}