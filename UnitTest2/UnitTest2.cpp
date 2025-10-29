#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr6.1rek/gitpr6.1rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRec
{
    TEST_CLASS(UnitTestRec)
    {
    public:

        TEST_METHOD(TestRecOnce)
        {
            int arr[] = { 5, 3, -2, 7, 10 };
            int n = sizeof(arr) / sizeof(arr[0]);
            int count = 0, sum = 0;

            rec(arr, n, 0, count, sum);

            Assert::AreEqual(2, count);
            Assert::AreEqual(10, sum);

            Assert::AreEqual(5, arr[0]);
            Assert::AreEqual(0, arr[1]);
            Assert::AreEqual(-2, arr[2]);
            Assert::AreEqual(0, arr[3]);
            Assert::AreEqual(10, arr[4]);
        }
    };
}
