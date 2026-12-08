// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

int main(void)
{
  char **grid = ex_0207_Alloc2dGrid(1, 2, '.');

  printf("%c", grid[0][1]);
  return 0;
}
