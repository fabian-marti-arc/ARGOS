// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

int main(void)
{
  int *values = NULL;
  int count = ex_0197_AllocFreeSafe(&values, 4);
  printf("%d\n", count);

  return 0;
}
