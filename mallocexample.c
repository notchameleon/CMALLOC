//Example of malloc.

#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    int *p1 = malloc(4*sizeof(int)); // allocates enough for an array of 4 int.
    int *p2 = malloc(sizeof(int[4])); // allocates enough for an array of 4 int.
    int *p3 = malloc(4*sizeof *p3); // same without repeating the type name .

    if (p1)
    {
        for (int n = 0; n<4; ++n)
        {
            p1[n] = n * n;
        }

        for (int n = 0; n<4; ++n)
        {
        printf("p1[%d] == %d\n", n, p1[n]);
        }

        free(p1);
        free(p2);
        free(p3);
        

    }
}