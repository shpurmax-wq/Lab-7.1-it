#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 7.1/Lab 7.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest27
{
    TEST_CLASS(UnitTest27)
    {
    public:
        TEST_METHOD(TestCalc)
        {
            int rows = 2;
            int cols = 3;
            int** a = new int* [rows];
            for (int i = 0; i < rows; i++)
                a[i] = new int[cols];

            a[0][0] = 1; a[0][1] = 5; a[0][2] = -2;
            a[1][0] = 10; a[1][1] = -3; a[1][2] = 0;

            int S = 0;
            int k = 0;
            Calc(a, rows, cols, S, k);

            Assert::AreEqual(-4, S);
            Assert::AreEqual(4, k);

            for (int i = 0; i < rows; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(TestSort)
        {
            int rows = 3;
            int cols = 3;
            int** a = new int* [rows];
            for (int i = 0; i < rows; i++)
                a[i] = new int[cols];

            a[0][0] = 3; a[0][1] = 1; a[0][2] = 2;
            a[1][0] = 1; a[1][1] = 2; a[1][2] = 3;
            a[2][0] = 3; a[2][1] = 0; a[2][2] = 1;

            Sort(a, rows, cols);

            Assert::AreEqual(1, a[0][0]);
            Assert::AreEqual(2, a[0][1]);
            Assert::AreEqual(3, a[0][2]);
            Assert::AreEqual(3, a[2][0]);
            Assert::AreEqual(1, a[2][2]);

            for (int i = 0; i < rows; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}