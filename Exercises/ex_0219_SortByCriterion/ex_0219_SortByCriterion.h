// Author: HE-Arc

#ifndef EX_0219_SORTBYCRITERION_H
#define EX_0219_SORTBYCRITERION_H

// Standard includes

// Local includes

// Function prototypes
int ex_0219_Ascending(const void *, const void *);
int ex_0219_Descending(const void *, const void *);
void ex_0219_SortByCriterion(double *, int, int (*)(const void *, const void *));
#endif // EX_0219_SORTBYCRITERION_H
