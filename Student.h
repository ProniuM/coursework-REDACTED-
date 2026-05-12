#include <string>
using namespace  std;
#ifndef UNTITLED_STUDENT_H
#define UNTITLED_STUDENT_H


class Student {
protected:
    string groupNumber;
    string surname;
public:
    Student();
    Student(string group, string name);

    ~Student();

    void setGroupNumber(string group);
    void setSurname(string name);
    void outputData();
    void operator () (string group, string name);
    Student& operator = (const Student& other);
    friend ostream& operator << (ostream& out, const Student& student);
    friend istream& operator >> (istream& in, Student& student);
    virtual string getCurrentValue();
};


#endif //UNTITLED_STUDENT_H