#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 5.1/lab 5.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab5
{
    TEST_CLASS(UnitTestLab5)
    {
    public:

        TEST_METHOD(Test_k_PositiveValues)
        {
            double result = k(1.0, 2.0);
            double expected = (sin(1.0) / (1.0 * 1.0 + 2.0 * 2.0)) + (cos(2.0) / (1 + abs(1.0 * 2.0)));
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(Test_k_NegativeValues)
        {
            double result = k(-1.0, -2.0);
            double expected = (sin(-1.0) / (1.0 + 4.0)) + (cos(-2.0) / (1 + abs(2.0)));
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(Test_k_ZeroValues)
        {
            double result = k(0.0, 0.0);
            double expected = (sin(0.0) / (0.0)) + (cos(0.0) / (1 + 0.0)); // sin(0)=0, cos(0)=1
            // Уникаємо ділення на нуль
            Assert::IsTrue(isinf(result) || isnan(result)); // Очікуємо нескінченність або NaN
        }

        TEST_METHOD(Test_ExpressionC)
        {
            double p = 1.0;
            double q = 2.0;
            double numerator = k(1 + p * p, 1 - q * q) - pow(k(1, p * q), 2);
            double denominator = 1 + k(p * q, 1);
            double c = numerator / denominator;

            // Розрахунок очікуваного значення вручну
            double expected = (
                k(1 + p * p, 1 - q * q) - pow(k(1, p * q), 2)
                ) / (1 + k(p * q, 1));

            Assert::AreEqual(expected, c, 0.0001);
        }
    };
}

