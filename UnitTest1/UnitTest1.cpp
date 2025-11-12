#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8.2.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {

            string s1 = "Hello     ! World   ?";
            string expected1 = "Hello! World?";
            string actual1 = ProcessString(s1);
            Assert::AreEqual(expected1, actual1);

        };
    };
  }