#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.5/Man.h"
#include "../lab1.5/Student.h"
#include "../lab1.5/Man.cpp"
#include "../lab1.5/Student.cpp"
#include "../lab1.5/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace OOPUnitTests
{
	TEST_CLASS(ManTests)
	{
	public:

		TEST_METHOD(TestManInitAndGetters)
		{
			Man m;
			m.Init("Ivan", 19, "Male", 70.5);

			// Перевіряємо, чи правильно записалися дані
			Assert::AreEqual(std::string("Ivan"), m.getName());
			Assert::AreEqual(19, m.getAge());
			Assert::AreEqual(std::string("Male"), m.getGender());
			Assert::AreEqual(70.5, m.getWeight());
		}

		TEST_METHOD(TestManValidationConstraints)
		{
			Man m;

			// Перевірка меж віку (0 - 150)
			Assert::IsTrue(m.setAge(25));   // Коректний вік
			Assert::IsFalse(m.setAge(-5));  // Від'ємний вік
			Assert::IsFalse(m.setAge(200)); // Занадто великий вік

			// Перевірка ваги (> 0)
			Assert::IsTrue(m.setWeight(65.0));
			Assert::IsFalse(m.setWeight(-10.0));
			Assert::IsFalse(m.setWeight(0.0));

			// Перевірка рядків (не можуть бути пустими)
			Assert::IsTrue(m.setName("Olexandr"));
			Assert::IsFalse(m.setName(""));
		}
	};

	TEST_CLASS(StudentTests)
	{
	public:

		TEST_METHOD(TestStudentCourseValidation)
		{
			Student s;

			// Перевірка меж курсу (1 - 6)
			Assert::IsTrue(s.setCourse(1));
			Assert::IsTrue(s.setCourse(6));

			// Некоректні значення курсу
			Assert::IsFalse(s.setCourse(0));
			Assert::IsFalse(s.setCourse(7));
			Assert::IsFalse(s.setCourse(-2));
		}

		TEST_METHOD(TestStudentIncreaseCourse)
		{
			Man m;
			m.Init("Olexandr", 20, "Male", 75.0);

			Student s;
			s.Init(m, 5); // Студент 5-го курсу

			// Підвищуємо курс (має стати 6)
			s.increaseCourse();
			Assert::AreEqual(6, s.getCourse());

			// Пробуємо підвищити вище 6-го (має залишитися 6, бо є обмеження)
			s.increaseCourse();
			Assert::AreEqual(6, s.getCourse());
		}
	};
}