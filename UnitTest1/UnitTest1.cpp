#include "pch.h"
#include "CppUnitTest.h"
#include "../5.1 E/Fraction.h"  
#include "../5.1 E/Fraction.cpp"  

#include "../5.1 E/Object.h"  
#include "../5.1 E/Object.cpp"  


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_Addition)
		{
			Fraction a(2, 5000);  
			Fraction b(3, 2500);

			Fraction result = a + b;

			Assert::AreEqual((long)5, result.getIntegerPart());
			Assert::AreEqual((unsigned short)7500, result.getFractionalPart());
		}
	};
}