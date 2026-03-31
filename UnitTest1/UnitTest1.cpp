#include "pch.h"
#include "CppUnitTest.h"
#include "../Object.h"
#include "../Object.cpp"
#include "../FuzzyNumber.h"
#include "../FuzzyNumber.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace LaboratoryTests
{
    TEST_CLASS(Lab33C_ObjectCounterTests)
    {
    public:

        TEST_METHOD(TestObjectCounter)
        {
            int initialCount = Object::getCount();

            // Створюємо масив з 3 об'єктів
            FuzzyNumber* arr = new FuzzyNumber[3];

            Assert::AreEqual(initialCount + 3, Object::getCount(), L"Лічильник має збільшитися на 3");

            // Видаляємо масив
            delete[] arr;

            Assert::AreEqual(initialCount, Object::getCount(), L"Лічильник має повернутися до початкового стану");
        }

        TEST_METHOD(TestCopyConstructorCounter)
        {
            int initialCount = Object::getCount();

            FuzzyNumber f1(1, 1, 1); // +1
            FuzzyNumber f2 = f1;     // +1 (виклик конструктора копіювання)

            Assert::AreEqual(initialCount + 2, Object::getCount(), L"Конструктор копіювання теж має збільшувати лічильник");
        }

        TEST_METHOD(TestMathOperations)
        {
            FuzzyNumber a(2, 1, 1);
            FuzzyNumber b(3, 1, 1);

            FuzzyNumber c = a * b;

            Assert::AreEqual(string("Fuzzy(0, 6, 12)"), string(c));
        }
    };
}
