#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_12_02/Lab_12_02.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // ===== Рівень А =====
            StudentA studentsA[3] = {
                {"Ivanov", 1, COMPUTER_SCIENCE_A, 5, 4, 5},
                {"Petrov", 2, MATH_A, 3, 4, 4},
                {"Sidorov", 1, PHYSICS_A, 4, 5, 3}
            };

            int physGoodA, mathGoodA, infoGoodA;
            countGoodMarksA(studentsA, 3, physGoodA, mathGoodA, infoGoodA);

            double minAvgA = findMinAverageA(studentsA, 3);

            Assert::AreEqual(2, physGoodA);       // Physics ≥ 4
            Assert::AreEqual(3, mathGoodA);       // Math ≥ 4
            Assert::AreEqual(2, infoGoodA);       // Informatics ≥ 4
            Assert::AreEqual(3.666667, minAvgA, 0.0001); // Найменший середній бал (Sidorov)

            // ===== Рівень В =====
            StudentB studentsB[3] = {
                {"Ivanov", 1, COMPUTER_SCIENCE_B, 5, 4, {5,0,0}}, // programming = 5
                {"Petrov", 2, INFORMATICS_B, 3, 4, {0,4,0}},      // numericalMethods = 4
                {"Sidorov", 1, MATH_ECON_B, 4, 5, {0,0,3}}        // pedagogy = 3
            };

            int physGoodB, mathGoodB, progGoodB, numGoodB, pedGoodB;
            countGoodMarksB(studentsB, 3, physGoodB, mathGoodB, progGoodB, numGoodB, pedGoodB);

            double minAvgB = findMinAverageB(studentsB, 3);

            Assert::AreEqual(2, physGoodB);    // Physics ≥ 4
            Assert::AreEqual(3, mathGoodB);    // Math ≥ 4
            Assert::AreEqual(1, progGoodB);    // Programming ≥ 4
            Assert::AreEqual(1, numGoodB);     // Numerical Methods ≥ 4
            Assert::AreEqual(0, pedGoodB);     // Pedagogy ≥ 4
            Assert::AreEqual(3.666667, minAvgB, 0.0001); // Найменший середній бал (Petrov)
		}
	};
}
