#include "pch.h"
#include "CppUnitTest.h"
#include "../lab13_2_1/lab13_2_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab13_2
{
    TEST_CLASS(UnitTestLab13_2)
    {
    public:

        TEST_METHOD(TestMacro_SQR)
        {
            Assert::AreEqual(25.0, SQR(5.0));
            Assert::AreEqual(9.0, SQR(-3.0));
        }

        TEST_METHOD(TestMacro_MAX)
        {
            Assert::AreEqual(10.0, MAX(10.0, 5.0));
            Assert::AreEqual(-2.0, MAX(-10.0, -2.0));
        }

        TEST_METHOD(TestMacro_CONDITION_Z)
        {
            Assert::IsTrue(CONDITION_Z(5));
            Assert::IsTrue(CONDITION_Z(4));
            Assert::IsFalse(CONDITION_Z(3));
            Assert::IsFalse(CONDITION_Z(1));
        }

        TEST_METHOD(TestFormula_Branch1)
        {
            double x = 2.0;
            double y = 3.0;
            double Z_test = 5.0;

            double w = MAX(SQR(x - Z_test), x - y);

            Assert::AreEqual(9.0, w);
        }

        TEST_METHOD(TestFormula_Branch2)
        {
            double x = 4.0;
            double y = 5.0;
            double Z_test = 2.0;

            double w = MAX(x * y, y * Z_test) + MAX(Z_test * x, y * Z_test);

            Assert::AreEqual(30.0, w);
        }
    };
}