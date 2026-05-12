#ifndef UNTITLED_RECORDBOOK_H
#define UNTITLED_RECORDBOOK_H
#include "Exam.h"


class Recordbook {
private:
    int size;
    Exam *exams;

public:
    Recordbook(int size);

    ~Recordbook();

    void addExam(int index, Exam &exam);
    void outputExam();
};


#endif //UNTITLED_RECORDBOOK_H