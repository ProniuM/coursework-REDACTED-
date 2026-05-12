#ifndef UNTITLED_EXAMITERATOR_H
#define UNTITLED_EXAMITERATOR_H
#include "Exam.h"


class ExamIterator {
private:
    int size;
    int index;
    Exam* exams;
public:
    ExamIterator(int size, Exam &exams);

    ~ExamIterator();
    bool hasNext();
    Exam& next();
};


#endif //UNTITLED_EXAMITERATOR_H