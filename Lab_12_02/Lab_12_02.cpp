#include <iostream>
#include "student.h"
using namespace std;

int main() {
    int n;

    cout << "Enter number of students for Level A: ";
    cin >> n;

    StudentA* arrA = new StudentA[n];

    inputStudentsA(arrA, n);
    printStudentsA(arrA, n);

    double minAvgA = findMinAverageA(arrA, n);
    cout << "\nMinimum average grade (Level A): " << minAvgA << endl;

    int physGoodA, mathGoodA, infoGoodA;
    countGoodMarksA(arrA, n, physGoodA, mathGoodA, infoGoodA);

    cout << "Number of 'good' (4) marks (Level A):\n";
    cout << "Physics: " << physGoodA << "\nMath: " << mathGoodA << "\nInformatics: " << infoGoodA << endl;

    delete[] arrA;

    cout << "\n=========================\n";

    cout << "Enter number of students for Level B: ";
    cin >> n;

    StudentB* arrB = new StudentB[n];

    inputStudentsB(arrB, n);
    printStudentsB(arrB, n);

    double minAvgB = findMinAverageB(arrB, n);
    cout << "\nMinimum average grade (Level B): " << minAvgB << endl;

    int physGoodB, mathGoodB, progGoodB, numGoodB, pedGoodB;
    countGoodMarksB(arrB, n, physGoodB, mathGoodB, progGoodB, numGoodB, pedGoodB);

    cout << "Number of 'good' (4) marks (Level B):\n";
    cout << "Physics: " << physGoodB
        << "\nMath: " << mathGoodB
        << "\nProgramming: " << progGoodB
        << "\nNumerical Methods: " << numGoodB
        << "\nPedagogy: " << pedGoodB << endl;

    delete[] arrB;

    return 0;
}
