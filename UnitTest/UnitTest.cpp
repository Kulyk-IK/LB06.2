#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../LB6.2/lab06.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			std::vector<int> numbers = { 1,2,5,7,1,6,12,0,-5,-6 };

			int max = get_max_number(numbers);
			int min = get_min_number(numbers);

			Assert::AreEqual(max, 12);
			Assert::AreEqual(min, -6);
			Assert::AreEqual(get_average(max, min), 3.0);
		}

		TEST_METHOD(TestMethod2)
		{
			std::vector<int> numbers = { 1,2,4,7,1,6,10,0,-4,-5 };

			int max = get_max_number(numbers);
			int min = get_min_number(numbers);

			Assert::AreEqual(max, 10);
			Assert::AreEqual(min, -5);
			Assert::AreEqual(get_average(max, min), 2.5);
		}
	};
}
