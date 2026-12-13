#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.1.1/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1Iter
{
    TEST_CLASS(UnitTest1Iter)
    {
    public:

        TEST_METHOD(TestCriterion_Positive)
        {
            // додатний елемент, індекс 1 не кратний 5
            Assert::IsTrue(Criterion(5, 1));
        }

        TEST_METHOD(TestCriterion_IndexMultipleOf5)
        {
            // індекс 5 кратний 5 - елемент не задовольняє критерій
            Assert::IsTrue(!Criterion(5, 5));
        }

        TEST_METHOD(TestCriterion_NotPositive)
        {
            // від'ємний елемент не задовольняє критерій
            Assert::IsTrue(!Criterion(-1, 1));
        }

        TEST_METHOD(TestCount)
        {
            int a[20] = { 10, 5, -3, 8, 7, 0, 12, 4, -9, 1, 20, 3, 2, -5, 6, 15, 9, 7, 30, -2 };
            // критерій виконується для індексів 1, 3, 4, 6, 7, 9, 11, 12, 14, 16, 17, 18
            Assert::AreEqual(12, Count(a, 20));
        }

        TEST_METHOD(TestSum)
        {
            int a[20] = { 10, 5, -3, 8, 7, 0, 12, 4, -9, 1, 20, 3, 2, -5, 6, 15, 9, 7, 30, -2 };
            // 5 + 8 + 7 + 12 + 4 + 1 + 3 + 2 + 6 + 9 + 7 + 30 = 94
            Assert::AreEqual(94, Sum(a, 20));
        }

        TEST_METHOD(TestZero)
        {
            int a[20] = { 10, 5, -3, 8, 7, 0, 12, 4, -9, 1, 20, 3, 2, -5, 6, 15, 9, 7, 30, -2 };
            Zero(a, 20);
            // після заміни жоден елемент не задовольняє критерій
            Assert::AreEqual(0, Count(a, 20));
        }

        TEST_METHOD(TestZero_KeepsOthers)
        {
            int a[20] = { 10, 5, -3, 8, 7, 0, 12, 4, -9, 1, 20, 3, 2, -5, 6, 15, 9, 7, 30, -2 };
            Zero(a, 20);
            // елемент з індексом 0 (кратний 5) не змінюється
            Assert::AreEqual(10, a[0]);
        }

        TEST_METHOD(TestCreate_Range)
        {
            int a[20];
            Create(a, 20, -20, 50);
            bool ok = true;
            for (int i = 0; i < 20; i++)
                if (a[i] < -20 || a[i] > 50)
                    ok = false;
            Assert::IsTrue(ok);
        }
    };
}
