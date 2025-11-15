#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>

// Макроси, необхідні для тесту
#define SQR(x) ((x) * (x))
#define MIN(y, z) ((y) < (z) ? (y) : (z))

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest92
{
    // Допоміжна функція для ізоляції логіки: w = min(x^2 + (y + z)^2, x * y)
    double calculate_min_branch(double x, double y, double z)
    {
        double term1 = SQR(x) + SQR(y + z);
        double term2 = x * y;
        return MIN(term1, term2);
    }

    TEST_CLASS(MinSimpleCheck)
    {
    public:

        // Перевіряє випадок, коли xy є мінімумом (Term2 < Term1)
        TEST_METHOD(TestMinValue)
        {
            double x = 3.0;
            double y = 4.0;
            double z = 5.0;

            // Очікуване значення: min(3^2 + (4+5)^2, 3*4) = min(90.0, 12.0)
            double expected = 12.0;

            Assert::AreEqual(expected, calculate_min_branch(x, y, z), 1e-9);
        }
    };
}