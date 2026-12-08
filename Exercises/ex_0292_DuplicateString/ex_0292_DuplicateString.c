// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char *ex_0292_DuplicateString(const char *copy)
{
    int size = strlen(copy);
    char *ptr = malloc(sizeof(char) * (size + 1));

    if (ptr == NULL)
    {
        return NULL;
    }

    strcpy(ptr, copy);

    return ptr;
}
