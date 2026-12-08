// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0290_MakeArray.h"

// Function definitions
// TODO: implement ex_0290_MakeArray
int *ex_0290_MakeArray(int n)
{
    int *ptr = malloc(sizeof(int) * n);

    if (n < 1 || ptr == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < n; i++)
    {
        ptr[i] = 1 + i;
    }

    return ptr;
}