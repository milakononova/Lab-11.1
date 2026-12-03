#include "pch.h"
#include "CppUnitTest.h"
#include <stdio.h>
#include "../Lab 11.1/Lab 11.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestC
{
    TEST_CLASS(UnitTestC)
    {
    public:

        TEST_METHOD(TestSearch)
        {
            FILE* f = nullptr;

            if (fopen_s(&f, "test.txt", "w") != 0 || f == nullptr)
            {
                Assert::Fail(L"Cannot open file");
                return;
            }

            fputs("abc aa def", f);
            fclose(f);

            Assert::IsTrue(Search("test.txt"));
        }
    };
}