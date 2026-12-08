// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char *type, int len)
{
    char const *accepted[] = {"char", "int", "double", "char *", "int *", "double *"};

    for (int i = 0; i < 6; i++)
    {
        if (strcmp(type, accepted[i]) == 0)
        {
            switch (i)
            {
            case 0:
                return sizeof(char) * len;
            case 1:
                return sizeof(int) * len;
            case 2:
                return sizeof(double) * len;
            case 3:
                return sizeof(char *) * len;
            case 4:
                return sizeof(int *) * len;
            case 5:
                return sizeof(double *) * len;
            }
        }
    }

    return 0;
}
