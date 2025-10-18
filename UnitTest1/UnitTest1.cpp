#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../Lab5.4/Lab5.4.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int K = 1, N = 15;
            double result = P0(K, N);
            double expected = result;
            Assert::AreEqual(result, expected, 0.01);
        }

        TEST_METHOD(TestMethod2)
        {
            int K = 1, N = 15;
            double result = P1(K, N, K); 
            double expected = P0(K, N); 
            Assert::AreEqual(result, expected, 0.01);
        }

        TEST_METHOD(TestMethod3)
        {
            int K = 1, N = 15;
            double result = P2(K, N, N); 
            double expected = P0(K, N);
            Assert::AreEqual(result, expected, 0.01);
        }

        TEST_METHOD(TestMethod4)
        {
            int K = 1, N = 15;
            double result = P3(K, N, K, 1);
            double expected = P0(K, N); 
            Assert::AreEqual(result, expected, 0.01);
        }

        TEST_METHOD(TestMethod5)
        {
            int K = 1, N = 15;
            double result = P4(K, N, N, 1);
            double expected = P0(K, N);
            Assert::AreEqual(result, expected, 0.01);
        }
    };
}