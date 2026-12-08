// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

int main(void)
{

  double array[] = {3.5, -1.25, 2.0, 0.5, 2.75};
  ex_0219_SortByCriterion(array, 5, ex_0219_Ascending);

  for (int i = 0; i < 5; i++)
  {
    printf("%.2lf\t", array[i]);
  }

  return 0;
}
