#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_6.2.r/lab.cpp"    

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_FindMaxEvenIndex_AllEven)
        {
            int arr[] = { 2, 8, 4, 6, 10 };
            int size = 5;

            int result = find_max_even_index(arr, size, 0, -1, -1000000);

            Assert::AreEqual(4, result);   
        }


        TEST_METHOD(Test_FindMaxEvenIndex_MixedValues)
        {
            int arr[] = { 7, 3, 12, 5, 8, 11 };
            int size = 6;

            int result = find_max_even_index(arr, size, 0, -1, -1000000);

            Assert::AreEqual(2, result);   
        }


        TEST_METHOD(Test_FindMaxEvenIndex_NoEven)
        {
            int arr[] = { 1, 3, 5, 7, 9 };
            int size = 5;

            int result = find_max_even_index(arr, size, 0, -1, -1000000);

            Assert::AreEqual(-1, result);  
        }


        TEST_METHOD(Test_FindMaxEvenIndex_SingleElementEven)
        {
            int arr[] = { 44 };
            int size = 1;

            int result = find_max_even_index(arr, size, 0, -1, -1000000);

            Assert::AreEqual(0, result);
        }


        TEST_METHOD(Test_FindMaxEvenIndex_SingleElementOdd)
        {
            int arr[] = { 7 };
            int size = 1;

            int result = find_max_even_index(arr, size, 0, -1, -1000000);

            Assert::AreEqual(-1, result);
        }
    };
}

