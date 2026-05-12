#ifndef UNTITLED_EXAM_H
#define UNTITLED_EXAM_H
#include "Student.h"
#include "Teacher.h"

class Exam : public Student, public Teacher {
    string subject;
    int hours;
    string date;
    int grade;

public:
    Exam();
    Exam(
        string subject,
        int hours,
        string date,
        int grade
        );

    ~Exam();

    void setSubject(string subject);
    void setHours(int hours);
    void setDate(string date);
    void setGrade(int grade);

    void outputData();
    string getSubject();
    int getHours();
    string getDate();
    int getGrade();
    string getCurrentValue() override;
};


#endif //UNTITLED_EXAM_H