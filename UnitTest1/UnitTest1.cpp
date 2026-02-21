#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП 1.1/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        // Тест на правильність обчислення степеня
        TEST_METHOD(TestPowerCalculation)
        {
            IntPower testObj;
            testObj.Init(2.0, 3); // 2^3 = 8
            Assert::AreEqual(8.0, testObj.power());
        }

        // Тест на від'ємний степінь 
        TEST_METHOD(TestNegativeExponent)
        {
            IntPower testObj;
            testObj.Init(-2.0, -2); // (-2)^-2 = 0.25
            Assert::AreEqual(0.25, testObj.power());
        }

        // Тест на захист від нуля (метод Init)
        TEST_METHOD(TestInitZeroValidation)
        {
            IntPower testObj;
            bool result = testObj.Init(0, 5);
            Assert::IsFalse(result);
        }
    };
}
