#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.2_іт/lab_06_2_іт.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest621
{
	TEST_CLASS(UnitTest621)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[15] = { 6,  22, -49, -4,  19,   9, -47,   2,
				-2,   0,   8, -31, -41, -1, -38};
	
			int actual = Count(a, 15);
			int expected = 7;

			Assert::AreEqual(expected, actual, L"Неправильна кількість елементів");



		}
	};
}
