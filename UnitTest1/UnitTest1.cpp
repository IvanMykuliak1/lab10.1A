#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../PR10.1/StudentLab.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace StudentProcessor;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		//Чи правильно знаходить найменший середній бал
		TEST_METHOD(TestMethod1)
		{
			std::vector<Student> students;
			//Сер. бал 3
			students.push_back(createStudent("Ivanov", IT, 1, 3, 3, 3));
			//Сер. бал 5
			students.push_back(createStudent("Petrov", IT, 1, 5, 5, 5));

			double result = calculateLowestAverageScore(students);

			//Перевіряєм чи результат дорівнює 3.0 з похибкою 0.001
			Assert::AreEqual(3.0, result, 0.001, L"Помилка: має бути 3.0");
		}


		//Чи правильно рахує кількість "4" по предметах
		TEST_METHOD(TestMethod2)
		{
			std::vector<Student> students;
			//Студент має 4 з Фізики та Математики, але 5 з ІТ
			students.push_back(createStudent("Sidorov", IT, 1, 4, 4, 5));

			std::array<int, 3> result = countGoodGradesPerSubject(students);

			Assert::AreEqual(1, result[0], L"Фізика має бути 1");
			Assert::AreEqual(1, result[1], L"Математика має бути 1");
			Assert::AreEqual(0, result[2], L"ІТ має бути 0");
		}
	};
}