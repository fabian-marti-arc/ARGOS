// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0036_FunctionsPointers.h"

// Function definitions
// TODO: implement ex_0036_FunctionsPointers
void ex_0036_FunctionsPointers(double *array, int size, double (*f)(double))
{
    for (int i = 0; i < size; i++)
    {
        array[i] = (*f)(array[i]);
    }
}