#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_2_5_oop/lab_2_5_oop.cpp"
#include "../Elipse.h"
#include "../Elipse.cpp"
#include "../Pair.h"
#include "../Pair.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			Pair g;
			g.Init(5, 6);
			Assert::AreEqual(30.0, g.Mult());

		}
	};
}
