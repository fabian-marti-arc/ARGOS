// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
// TODO: implement ex_0198_AllocMatrixRuntime
int *ex_0198_AllocMatrixRuntime(int rows, int cols)
{
    if (rows < 1 || cols < 1)
    {
        return NULL;
    }

    int *ptr = malloc(rows * cols * sizeof(int));

    if (ptr == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            *(ptr + i * cols + j) = (i + 1) * (j + 1);
        }
    }

    return ptr;
}