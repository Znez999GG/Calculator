#include "pch.h"
#include "CppUnitTest.h"
#include "Calcul.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(CalculatorTests)
    {
    public:
        // плюс
        TEST_METHOD(Plus_base)
        {
            double a = 5.5, b = 2.5;
            double expected = 8.0;

            double actual = Plus(a, b);

            Assert::AreEqual(expected, actual, 0.0001);
        }

        TEST_METHOD(Plus_WithZero)
        {
            Assert::AreEqual(-9.5, Plus(0.0, -9.5), 0.0001);
        }

        // минус
        TEST_METHOD(Munis_base)
        {
            Assert::AreEqual(3.0, Munis(9.0, 6.0), 0.0001);
        }

        TEST_METHOD(Munis_Equal)
        {
            Assert::AreEqual(0.0, Munis(5.3, 5.3), 0.0001);
        }

        // умножение
        TEST_METHOD(Multi_base)
        {
            Assert::AreEqual(20.0, Multi(4.0, 5.0), 0.0001);
        }

        TEST_METHOD(Multi_ByZero)
        {
            Assert::AreEqual(0.0, Multi(123.4, 0.0), 0.0001);
        }

        // деление
        TEST_METHOD(Delen_base)
        {
            double a = 15.0, b = 3.0;
            double result = 0.0;

            bool success = Delen(a, b, result);

            Assert::IsTrue(success);
            Assert::AreEqual(5.0, result, 0.0001);
        }

        TEST_METHOD(Delen_ZeroDividend)
        {
            double result = -1.0;
            bool success = Delen(0.0, 9.0, result);

            Assert::IsTrue(success);
            Assert::AreEqual(0.0, result, 0.0001);
        }

        TEST_METHOD(Delen_ByZero)
        {
            double a = 1.0, b = 0.0;
            double result = 0.0;

            bool success = Delen(a, b, result);

            Assert::IsFalse(success);
        }
    };
}
