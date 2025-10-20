#include "pch.h"
#include "CppUnitTest.h"
#include "../psd5.1/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestProductGeneration)
        {
            char A[] = { 'a', 'b', 'c' };
            char B[] = { 'x', 'y', 'z' };
            char C[] = { '0', '1' };
            string D[18];

            buildAndPrintProduct(B, 3, C, 2, A, 3, D);

            string expected[] = {
                "x0a","x0b","x0c","x1a","x1b","x1c",
                "y0a","y0b","y0c","y1a","y1b","y1c",
                "z0a","z0b","z0c","z1a","z1b","z1c"
            };

            for (int i = 0; i < 18; i++)
            {
                Assert::AreEqual(expected[i], D[i], L"Помилка в елементі множини");
            }
        }
    };
}
