#include <stdio.h>
#include <stdlib.h>

int global_initialized = 42;
int global_zero;

static void sample_function(void) {
    printf("Function address: %p\n", (void *)sample_function);
}

int main(void) {
    int local_variable = 7;
    int *heap_variable = malloc(sizeof(*heap_variable));

    if (heap_variable == NULL) {
        perror("malloc");
        return EXIT_FAILURE;
    }

    *heap_variable = 99;

    printf("Global initialized address: %p value: %d\n",
           (void *)&global_initialized, global_initialized);
    printf("Global zero address: %p value: %d\n",
           (void *)&global_zero, global_zero);
    printf("Stack address: %p value: %d\n",
           (void *)&local_variable, local_variable);
    printf("Heap address: %p value: %d\n",
           (void *)heap_variable, *heap_variable);

    sample_function();

    free(heap_variable);
    return 0;
}
