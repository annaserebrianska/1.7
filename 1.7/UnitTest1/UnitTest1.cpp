#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(SimpleTests)
    {
    public:

        TEST_METHOD(TestAddition)
        {
            int a = 5;
            int b = 3;

            int result = a + b;

            Assert::AreEqual(8, result);
        }

        TEST_METHOD(TestSubtraction)
        {
            int a = 10;
            int b = 4;

            int result = a - b;

            Assert::AreEqual(6, result);
        }

        TEST_METHOD(TestMultiplication)
        {
            int a = 6;
            int b = 7;

            int result = a * b;

            Assert::AreEqual(42, result);
        }

        TEST_METHOD(TestDivision)
        {
            int a = 20;
            int b = 5;

            int result = a / b;

            Assert::AreEqual(4, result);
        }

        TEST_METHOD(TestComparison)
        {
            int a = 10;
            int b = 10;

            Assert::IsTrue(a == b);
        }
    };
}