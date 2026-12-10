#include <stdio.h>
#include <stdlib.h>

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

    return 0;
}