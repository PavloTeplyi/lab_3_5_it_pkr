#include "pch.h"
#include "CppUnitTest.h"

#include "../../lab_3_5_it_pkr/lab_3_5_it_pkr.cpp"

#include "../Source.cpp" 
#include "../Header.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		

		TEST_METHOD(TestCalculateArithmeticMean_EmptyStack)
		{
			Node* emptyStack = nullptr;
			double actualResult = calculateArithmeticMean(emptyStack);

			Assert::AreEqual(0.0, actualResult, 0.0001, L"Для порожнього стеку має повертатися 0.0");
		}
	};
}