#include <stdio.h>
#include <conio.h>
#include <math.h>
#include "var.h"

#define _CRT_SECURE_NO_WARNINGS 

#define Z_MACRO 0 

#define SQR(x) ((x) * (x))
#define MAX(y, z) ((y) > (z) ? (y) : (z))
#define MIN(y, z) ((y) < (z) ? (y) : (z))
#define ABS_VAL(x) ((x) < 0 ? -(x) : (x))
#define PRINTR(w) puts("Result:"); \
 printf("w = %f\n", (float)w)

int main()
{
    puts("Lab 9.2.1. Using macros and preprocessing directive");
    double x, y, z, w, term1, term2;
    char ch;

    do
    {
        puts("Input 3 real numbers (x, y, z):");

        if (scanf_s("%lf %lf %lf", &x, &y, &z) != 3) {
            puts("Invalid input. Please restart.");
            return 1;
        }

#if Z_MACRO 
        {
            puts("--- Compiling MAX branch (0 < Z < 5) ---");

            term1 = SQR(x) + y + z;
            term2 = x * y * z;

            w = MAX(term1, term2);
            PRINTR(w);
        }
#else 
        {
            puts("--- Compiling MIN branch (z <= 0 OR z >= 5) ---");

            term1 = SQR(x) + SQR(y + z);
            term2 = x * y;

            w = MIN(term1, term2);
            PRINTR(w);
        }
#endif 

        puts("Repeat? y / n");
        fflush(stdin);
        ch = _getch();
    } while (ch == 'y');

    return 0;
}