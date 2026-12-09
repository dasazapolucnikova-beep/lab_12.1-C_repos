#include "pch.h"
#include "CppUnitTest.h"
#include <cstdio>
#pragma warning(disable : 4996)
#include "../Project 12.1 C/binary_ops_c.h"
#include "../Project 12.1 C/binary_ops_c.c"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
namespace UnitTestC
{
    TEST_CLASS(BinarySplitTestsC)
    {
    public:
        TEST_METHOD(TestSplitEvenOdd_C)
        {
            const char* srcFile = "test_c_src.dat";
            const char* evenFile = "test_c_even.dat";
            const char* oddFile = "test_c_odd.dat";

            int input[] = { 10, -5, 22, 0, 11, -8 };
            FILE* f = fopen(srcFile, "wb");
            fwrite(input, sizeof(int), 6, f);
            fclose(f);

            int status = SplitEvenOddBIN_C(srcFile, evenFile, oddFile);
            Assert::AreEqual(1, status);

            int expectedEven[] = { 10, 22, 0, -8 };
            FILE* fEven = fopen(evenFile, "rb");
            int val, countEven = 0;
            while (fread(&val, sizeof(int), 1, fEven) == 1)
            {
                Assert::AreEqual(expectedEven[countEven], val);
                countEven++;
            }
            Assert::AreEqual(4, countEven);
            fclose(fEven);

            int expectedOdd[] = { -5, 11 };
            FILE* fOdd = fopen(oddFile, "rb");
            int countOdd = 0;
            while (fread(&val, sizeof(int), 1, fOdd) == 1)
            {
                Assert::AreEqual(expectedOdd[countOdd], val);
                countOdd++;
            }
            Assert::AreEqual(2, countOdd);
            fclose(fOdd);

            remove(srcFile);
            remove(evenFile);
            remove(oddFile);
        }
    };
}