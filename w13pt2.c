#include <stdio.h>
#include <stdlib.h>


int *reverse_copy(const int *src, size_t inputs)
    {
        if (inputs == 0)
            return NULL; // return null for empty input
        
        int *dst = malloc( inputs * sizeof *dst); //# inputs into a primitive int dst

        if (dst == NULL)
        {
            return NULL;  //fail before writing anything 
        }

        for (size_t i = 0; i < inputs; ++i)
        {
            dst[i] = src[inputs - 1 - i];  //first slot gets last source element 
        }

        return dst;


    }

int main()
{
    //Incorrect - four issues apparently. 
    int *pointer = malloc(5 *sizeof *pointer);
    //Never includes a size amount - just says size of pointer in malloc. BUT I THINK POINTER HAS NEVER BEEN GIVEN A SIZE

    if (pointer == NULL) 
    {
        fprintf(stderr, "malloc failed\n");
        return 1;
    }


    for (int i = 0; i < 5; i++)
    {
        pointer[i] = i + 1;
    }
    //MEMORY ALLLOCATION PROBLEm.

    printf("%d\n", pointer[0]);

    free(pointer);
    pointer = NULL;

    int original[] = {4, 8, 12, 16};
    size_t numSize = sizeof original /  sizeof original[0];

    int *reversed = reverse_copy(original, numSize);

    if (reversed == NULL) {

        fprintf(stderr, "Could not create the reversed array.\n");

        return 1;

    }

 

    printf("Original:");

    for (size_t i = 0; i < numSize; ++i)

        printf(" %d", original[i]);

 

    printf("\nReversed:");

    for (size_t i = 0; i < numSize; ++i)

        printf(" %d", reversed[i]);

 

    printf("\n");

    free(reversed);

    return 0;
}