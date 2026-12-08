// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

// Function definitions
// TODO: implement ex_0219_Ascending, ex_0219_Descending and ex_0219_SortByCriterion
int ex_0219_Ascending(const void *a, const void *b)
{
    double *first = (double *)a;
    double *second = (double *)b;

    if (*first > *second)
    {
        return 1;
    }

    if (*first < *second)
    {
        return -1;
    }

    return 0;
}

int ex_0219_Descending(const void *a, const void *b)
{
    return -1 * ex_0219_Ascending(a, b);
}

void ex_0219_SortByCriterion(double *array, int size, int (*compare)(const void *a, const void *b))
{
    qsort(array, size, sizeof(array[0]), compare);
}
