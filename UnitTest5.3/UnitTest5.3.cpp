#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../PR5.3/Lab_5_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest53
{
	TEST_CLASS(UnitTest53)
	{
	public:
	
		TEST_METHOD(TestMethod1)
		{
			double x = 3.141592653589793;
			double expected = -2.0;
			double actual = z_func(x);
			Assert::AreEqual(expected, actual, 0.00001);
		}
	};
}