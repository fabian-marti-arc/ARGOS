// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0030_Complex.h"

// Function definitions
// TODO: implement ex_0030_InputComplex, ex_0030_SumComplex, ex_0030_DiffComplex, ex_0030_PrintComplex and ex_0030_Complex
Complex ex_0030_InputComplex(void)
{
    double real = 0;
    double imaginary = 0;
    int c = 0;
    bool valid = false;
    Complex res;

    do
    {
        int status = 0;

        printf("Please enter a complex number (r,i): ");
        status = scanf(" ( %lf , %lf )", &real, &imaginary);

        if (status == 2)
        {
            valid = true;
        }

        while ((c = getchar()) != '\n' && c != EOF)
        {
            if (c != ' ' && c != '\t')
            {
                valid = false;
            }
        }
    } while (!valid && c != EOF);

    res.real = real;
    res.imaginary = imaginary;

    return res;
}

Complex ex_0030_SumComplex(Complex a, Complex b)
{
    Complex complex = {(a.real + b.real), (a.imaginary + b.imaginary)};
    return complex;
}

Complex ex_0030_DiffComplex(Complex a, Complex b)
{
    Complex complex = {(a.real - b.real), (a.imaginary - b.imaginary)};
    return complex;
}

void ex_0030_PrintComplex(Complex c)
{
    printf("%.2lf + %.2lfi\n", c.real, c.imaginary);
}

void ex_0030_Complex(void)
{
    Complex a = ex_0030_InputComplex();
    Complex b = ex_0030_InputComplex();

    Complex sum = ex_0030_SumComplex(a, b);
    Complex diff = ex_0030_DiffComplex(a, b);

    printf("\nSum = ");
    ex_0030_PrintComplex(sum);

    printf("\nDiff = ");
    ex_0030_PrintComplex(diff);
}