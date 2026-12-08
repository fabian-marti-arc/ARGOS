// Author: HE-Arc

// Standard includes
#include <stdarg.h>

// Local includes
#include "ex_0295_SumOf.h"

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int nb, ...)
{
    va_list list;

    va_start(list, nb);
    int total = 0;
    for (int i = 0; i < nb; i++)
    {
        int value = va_arg(list, int);
        total += value;
    }

    va_end(list);
    return total;
}