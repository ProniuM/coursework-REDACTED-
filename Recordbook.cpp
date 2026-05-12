#include "Recordbook.h"
#include <iostream>
#include "ExamIterator.h"

Recordbook::Recordbook(int s) {
    size = s;
    exams = new Exam[size];
}

Recordbook::~Recordbook() {
    delete[] exams;
}

void Recordbook::addExam(int index, Exam &exam) {
    exams[index] = exam;
}

void Recordbook::outputExam() {
    ExamIterator it(size, *exams);
    while (it.hasNext()) {
        it.next().outputData();
        cout<< endl;
    }
}