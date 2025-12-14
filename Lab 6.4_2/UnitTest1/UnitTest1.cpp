#include "pch.h"
#include "CppUnitTest.h"
#include <climits>
#include <iostream>
#include "D:\education\Lab 6.4_2\Lab 6.4_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// Прототипи функцій (залиште, якщо include недоступний)
int IndexOfMax(const int* a, int n, int i, int maxIdx);
int ProductBetweenZeros(const int* a, int n, int i, int countZero, int product, bool inside);
void RearrangeArray(const int* a, int* temp, int n, int i, int& k);

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestIndexOfMax)
        {
            int a[] = { 4, 9, 2, 1 };
            int result = IndexOfMax(a, 4, 1, 0);
            Assert::AreEqual(1, result);
        }

        TEST_METHOD(TestProductBetweenZeros_Normal)
        {
            int a[] = { 0, 2, 3, 0, 5 };
            int result = ProductBetweenZeros(a, 5, 0, 0, 1, false);
            Assert::AreEqual(6, result);
        }

        TEST_METHOD(TestProductBetweenZeros_OneZero)
        {
            int a[] = { 1, 2, 0, 4 };
            int result = ProductBetweenZeros(a, 4, 0, 0, 1, false);
            Assert::AreEqual(0, result);
        }

        TEST_METHOD(TestRearrangeArray)
        {
            int a[] = { 1, 2, 3, 4, 5, 6 };
            int temp[6];
            int k = 0;
            RearrangeArray(a, temp, 6, 0, k);

            int expected[] = { 1, 3, 5, 2, 4, 6 };
            for (int i = 0; i < 6; i++)
            {
                Assert::AreEqual(expected[i], temp[i]);
            }
        }
    };
}