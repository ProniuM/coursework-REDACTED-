#include <iostream>
#include <windows.h>
#include "Teacher.h"
#include "Student.h"
#include "Exam.h"
#include "Recordbook.h"
using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    string lol = "asdweqeweq";

    Student s1("KNT-25-2", "Vainer");

    Teacher t1("Rechetnik", "Professor");

    Exam exam1;
    exam1.setDate("15.05.2026");
    exam1.setGrade(100);
    exam1.setHours(36);
    exam1.setSubject("Mathemathik");
    //exam.outputData();

    Exam exam2("Physics", 30, "15.03.2026", 100);
    Exam exam3("Informatik", 40, "15.10.2026", 80);

    Recordbook recordbook(3);
    recordbook.addExam(0, exam1);
    recordbook.addExam(1, exam2);
    recordbook.addExam(2, exam3);
    recordbook.outputExam();

    //cout<< s1.getCurrentValue() << endl;
    //cout<< t1.getCurrentValue() << endl;
    //cout<< exam.getCurrentValue() << endl;

    //Teacher* pointer = &exam;
    //Teacher* pointer1 = &t1;
    //Teacher* ar[2] = {pointer, pointer1};

    /*for (auto & i : ar) {
        cout<<i->getCurrentValue() << endl;
    }*/

    return 0;
}
