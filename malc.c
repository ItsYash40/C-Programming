#include <stdio.h>
#include <stdlib.h>

void main() {
    int *ptr = (int *)malloc(sizeof(int) * 5);
    printf("Enter 5 integers:\n");
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        scanf("%d", (ptr + i));
        sum += *(ptr + i);
    }
    printf("\nThe sum of the elements is: %d\n", sum);
    free(ptr);
}
