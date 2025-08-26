#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    ptr=(int*)malloc(5*sizeof(int));
    
    // Check if malloc was successful
    if(ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    // Initialize and display the allocated memory
    printf("Memory allocated successfully!\n");
    for(int i = 0; i < 5; i++) {
        ptr[i] = (i + 1) * 10;
        printf("ptr[%d] = %d\n", i, ptr[i]);
    }
    
    // Free the allocated memory
    free(ptr);
    printf("Memory freed successfully!\n");
    
    return 0;
}