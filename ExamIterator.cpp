#include "ExamIterator.h"

ExamIterator::ExamIterator(int s, Exam &exam) {
    size = s;
    exams = &exam;
    index = 0;
}
ExamIterator::~ExamIterator() {
}
bool ExamIterator::hasNext() {
    return index < size;
}
Exam& ExamIterator::next() {
    return exams[index++];
}
