#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab.8.1.rec/Lab.8.1.rec.cpp"  // зміни шлях, якщо твій файл називається інакше

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81rec
{
	TEST_CLASS(UnitTest81rec)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const char* input = "a.b.c";
			char output[100];
			zaminyty_krapky_rekursyvno(input, output);

			Assert::AreEqual("a**b**c", output);
		}
	};
}
