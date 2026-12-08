// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

int main(void)
{
  const int dataCount = 3;

  int *data = malloc(dataCount * sizeof(int));

  data[0] = 7;
  data[1] = 3;
  data[2] = 5;

  Vector v = {data, dataCount, 4};
  int count = ex_0200_DynamicVector(&v, 9);
  printf("Count: %d\nCapacity: %d\n", count, v.capacity);

  printf("{ %d ", v.data[0]);
  for (int i = 1; i <= v.size - 2; i++)
  {
    printf("%d ", v.data[i]);
  }
  printf("%d }", v.data[v.size - 1]);

  return 0;
}
