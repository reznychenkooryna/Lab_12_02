#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using std::string;

enum SpecialityA {
    CS_A,
    MATH_A,
    PHYSICS_A,
    ENGINEERING_A
};

struct StudentA {
    string surname;
    int course;
    SpecialityA speciality;
    int physics;
    int math;
    int informatics;
};

enum SpecialityB {
    COMPUTER_SCIENCE_B,
    INFORMATICS_B,
    MATH_ECON_B,
    PHYS_INF_B,
    LABOR_TRAINING_B
};

// Об'єднання для третьої оцінки Рівня В
union ThirdGrade {
    int programming;
    int numericalMethods;
    int pedagogy;
};

struct StudentB {
    string surname;
    int course;
    SpecialityB speciality;
    int physics;
    int math;
    ThirdGrade third;
};

// Прототипи функцій для Рівня А
void inputStudentsA(StudentA* arr, int n);
void printStudentsA(const StudentA* arr, int n);
double computeAverageA(const StudentA& st);
double findMinAverageA(const StudentA* arr, int n);
void countGoodMarksA(const StudentA* arr, int n, int& physGood, int& mathGood, int& infoGood);
string specialityToStringA(SpecialityA s);

// Прототипи функцій для Рівня В
void inputStudentsB(StudentB* arr, int n);
void printStudentsB(const StudentB* arr, int n);
double computeAverageB(const StudentB& st);
double findMinAverageB(const StudentB* arr, int n);
void countGoodMarksB(const StudentB* arr, int n, int& physGood, int& mathGood, int& progGood, int& numGood, int& pedGood);
string specialityToStringB(SpecialityB s);

#endif
