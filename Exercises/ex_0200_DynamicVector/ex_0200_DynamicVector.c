// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector, int value)
{
    if (vector->capacity >= vector->size + 1)
    {
        vector->data[vector->size] = value;
        vector->size++;

        return vector->size;
    }

    int *ptr = malloc((vector->capacity + 1) * sizeof(int));

    if (ptr == NULL)
    {
        return -1;
    }

    for (int i = 0; i < vector->capacity; i++)
    {
        ptr[i] = vector->data[i];
    }

    free(vector->data);
    vector->data = NULL;

    vector->data = ptr;
    vector->capacity *= 2;

    vector->data[vector->size] = value;
    vector->size++;

    return vector->size;
}