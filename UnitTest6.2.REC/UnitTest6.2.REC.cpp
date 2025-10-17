#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../LB06.2.Rec/lab06.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			std::vector<int> numbers = { 1,2,5,7,1,6,12,0,-5,-6 };
			size_t vector_size = numbers.size();

			int max = get_max_number(0, &numbers[0], numbers, vector_size);
			int min = get_min_number(0, &numbers[0], numbers, vector_size);

			Assert::AreEqual(max, 12);
			Assert::AreEqual(min, -6);
			Assert::AreEqual(get_average(max, min), 3.0);
		}

		TEST_METHOD(TestMethod2)
		{
			std::vector<int> numbers = { 1,2,4,7,1,6,10,0,-4,-5 };
			size_t vector_size = numbers.size();

			int max = get_max_number(0, &numbers[0], numbers, vector_size);
			int min = get_min_number(0, &numbers[0], numbers, vector_size);

			Assert::AreEqual(max, 10);
			Assert::AreEqual(min, -5);
			Assert::AreEqual(get_average(max, min), 2.5);
		}
	};
}
