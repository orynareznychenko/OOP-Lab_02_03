#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-2.3/LongLong.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // === 1. Перевірка ініціалізації та методів доступу ===
            LongLong num1(5, 10);
            // Додаємо суфікс 'L', оскільки методи повертають тип long
            Assert::AreEqual(5L, num1.getHigh(), L"High part should be 5");
            Assert::AreEqual(10L, num1.getLow(), L"Low part should be 10");

            // === 2. Перевірка арифметичних операцій (+, *) ===
            LongLong a(0, 100);
            LongLong b(0, 5);

            LongLong sum = a + b;
            Assert::AreEqual(0L, sum.getHigh(), L"Sum high part should be 0");
            Assert::AreEqual(105L, sum.getLow(), L"Sum low part should be 105");

            LongLong product = a * b;
            Assert::AreEqual(0L, product.getHigh(), L"Product high part should be 0");
            Assert::AreEqual(500L, product.getLow(), L"Product low part should be 500");

            // === 3. Перевірка операцій порівняння (<, >=, >) ===
            Assert::IsTrue(b < a, L"5 should be less than 100");
            Assert::IsFalse(a < b, L"100 should not be less than 5");

            Assert::IsTrue(a > b, L"100 should be greater than 5");
            Assert::IsTrue(a >= a, L"100 should be greater or equal to 100");

            // === 4. Перевірка інкременту та декременту ===
            LongLong c(10, 20);

            ++c; // Префіксний інкремент (має змінити high)
            Assert::AreEqual(11L, c.getHigh(), L"Prefix increment should modify high part");
            Assert::AreEqual(20L, c.getLow(), L"Low part should remain unchanged");

            c++; // Постфіксний інкремент (має змінити low)
            Assert::AreEqual(11L, c.getHigh(), L"High part should remain unchanged");
            Assert::AreEqual(21L, c.getLow(), L"Postfix increment should modify low part");
		}
	};
}
