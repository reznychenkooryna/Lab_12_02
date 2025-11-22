#include "student.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Π³βενό ΐ

string specialityToStringA(SpecialityA s) {
    switch (s) {
    case CS_A: return "CS";
    case MATH_A: return "Math";
    case PHYSICS_A: return "Physics";
    case ENGINEERING_A: return "Engineering";
    default: return "Unknown";
    }
}

void inputStudentsA(StudentA* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nStudent #" << i + 1 << " (Level A):\n";
        cout << "Surname: "; cin >> arr[i].surname;
        cout << "Course: "; cin >> arr[i].course;

        int s;
        cout << "Speciality (0-CS,1-Math,2-Physics,3-Engineering): ";
        cin >> s;
        arr[i].speciality = static_cast<SpecialityA>(s);

        cout << "Physics grade: "; cin >> arr[i].physics;
        cout << "Math grade: "; cin >> arr[i].math;
        cout << "Informatics grade: "; cin >> arr[i].informatics;
    }
}

void printStudentsA(const StudentA* arr, int n) {
    cout << "\n============================= Level A Students ============================\n";
    cout << left << setw(5) << "No"
        << setw(15) << "Surname"
        << setw(8) << "Course"
        << setw(15) << "Speciality"
        << setw(10) << "Physics"
        << setw(10) << "Math"
        << setw(12) << "Informatics"
        << endl;
    cout << string(75, '-') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1
            << setw(15) << arr[i].surname
            << setw(8) << arr[i].course
            << setw(15) << specialityToStringA(arr[i].speciality)
            << setw(10) << arr[i].physics
            << setw(10) << arr[i].math
            << setw(12) << arr[i].informatics
            << endl;
    }
}

double computeAverageA(const StudentA& st) {
    return (st.physics + st.math + st.informatics) / 3.0;
}

double findMinAverageA(const StudentA* arr, int n) {
    double minAvg = computeAverageA(arr[0]);
    for (int i = 1; i < n; i++) {
        double avg = computeAverageA(arr[i]);
        if (avg < minAvg)
            minAvg = avg;
    }
    return minAvg;
}

void countGoodMarksA(const StudentA* arr, int n, int& physGood, int& mathGood, int& infoGood) {
    physGood = mathGood = infoGood = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i].physics >= 4) physGood++;
        if (arr[i].math >= 4) mathGood++;
        if (arr[i].informatics >= 4) infoGood++;
    }
}


// Π³βενό Β

string specialityToStringB(SpecialityB s) {
    switch (s) {
    case COMPUTER_SCIENCE_B: return "CS";
    case INFORMATICS_B: return "Informatics";
    case MATH_ECON_B: return "Math/Econ";
    case PHYS_INF_B: return "Phys/Inf";
    case LABOR_TRAINING_B: return "Labor";
    default: return "Unknown";
    }
}

void inputStudentsB(StudentB* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nStudent #" << i + 1 << " (Level B):\n";
        cout << "Surname: "; cin >> arr[i].surname;
        cout << "Course: "; cin >> arr[i].course;

        int s;
        cout << "Speciality (0-CS,1-Informatics,2-Math/Econ,3-Phys/Inf,4-Labor): ";
        cin >> s;
        arr[i].speciality = static_cast<SpecialityB>(s);

        cout << "Physics grade: "; cin >> arr[i].physics;
        cout << "Math grade: "; cin >> arr[i].math;

        if (arr[i].speciality == COMPUTER_SCIENCE_B) {
            cout << "Programming grade: "; cin >> arr[i].third.programming;
        }
        else if (arr[i].speciality == INFORMATICS_B) {
            cout << "Numerical Methods grade: "; cin >> arr[i].third.numericalMethods;
        }
        else {
            cout << "Pedagogy grade: "; cin >> arr[i].third.pedagogy;
        }
    }
}

void printStudentsB(const StudentB* arr, int n) {
    cout << "\n======================================= Level B Students ======================================\n";
    cout << left << setw(5) << "No"
        << setw(15) << "Surname"
        << setw(8) << "Course"
        << setw(15) << "Speciality"
        << setw(10) << "Physics"
        << setw(10) << "Math"
        << setw(12) << "Prog"
        << setw(12) << "NumMeth"
        << setw(12) << "Pedagogy"
        << endl;
    cout << string(95, '-') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1
            << setw(15) << arr[i].surname
            << setw(8) << arr[i].course
            << setw(15) << specialityToStringB(arr[i].speciality)
            << setw(10) << arr[i].physics
            << setw(10) << arr[i].math;

        if (arr[i].speciality == COMPUTER_SCIENCE_B)
            cout << setw(12) << arr[i].third.programming
            << setw(12) << "-"
            << setw(12) << "-";
        else if (arr[i].speciality == INFORMATICS_B)
            cout << setw(12) << "-"
            << setw(12) << arr[i].third.numericalMethods
            << setw(12) << "-";
        else
            cout << setw(12) << "-"
            << setw(12) << "-"
            << setw(12) << arr[i].third.pedagogy;

        cout << endl;
    }
}

double computeAverageB(const StudentB& st) {
    double third;
    if (st.speciality == COMPUTER_SCIENCE_B)
        third = st.third.programming;
    else if (st.speciality == INFORMATICS_B)
        third = st.third.numericalMethods;
    else
        third = st.third.pedagogy;

    return (st.physics + st.math + third) / 3.0;
}

double findMinAverageB(const StudentB* arr, int n) {
    double minAvg = computeAverageB(arr[0]);
    for (int i = 1; i < n; i++) {
        double avg = computeAverageB(arr[i]);
        if (avg < minAvg)
            minAvg = avg;
    }
    return minAvg;
}

void countGoodMarksB(const StudentB* arr, int n,
    int& physGood, int& mathGood,
    int& progGood, int& numGood, int& pedGood)
{
    physGood = mathGood = progGood = numGood = pedGood = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i].physics >= 4) physGood++;
        if (arr[i].math >= 4) mathGood++;

        if (arr[i].speciality == COMPUTER_SCIENCE_B && arr[i].third.programming >= 4)
            progGood++;

        if (arr[i].speciality == INFORMATICS_B && arr[i].third.numericalMethods >= 4)
            numGood++;

        if (arr[i].speciality != COMPUTER_SCIENCE_B &&
            arr[i].speciality != INFORMATICS_B &&
            arr[i].third.pedagogy >= 4)
            pedGood++;
    }
}
