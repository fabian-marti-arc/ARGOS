// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0294_MatrixSumVla.h"

// Function definitions
// TODO: implement ex_0294_MatrixSumVla
int ex_0294_MatrixSumVla(int rows, int cols, int matrix[rows][cols])
{
    int total = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            total += matrix[i][j];
        }
    }

    return total;
}