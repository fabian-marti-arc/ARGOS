// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

// Function definitions
// TODO: implement ex_0207_Alloc2dGrid
char **ex_0207_Alloc2dGrid(int rows, int cols, char fill)
{
    if (rows <= 0 || cols <= 0)
    {
        return NULL;
    }

    char **grid = malloc(rows * sizeof(char *));

    if (grid == NULL)
    {
        free(grid);
        return NULL;
    }

    for (int i = 0; i < rows; i++)
    {
        char *ptr = malloc(sizeof(char) * cols);

        if (ptr == NULL)
        {
            for (int j = 0; j < i; j++)
            {
                free(grid[j]);
            }

            free(grid);

            return NULL;
        }

        grid[i] = ptr;

        for (int j = 0; j < cols; j++)
        {
            grid[i][j] = fill;
        }
    }

    return grid;
}
