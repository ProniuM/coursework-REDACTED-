#include<string>
using namespace std;
#ifndef UNTITLED_TEACHER_H
#define UNTITLED_TEACHER_H


class Teacher {
protected:
    string lastname;
    string position;
public:
    Teacher();
    Teacher(string lastname, string position);

    ~Teacher();

    void setLastname(string lastname);
    void setPosition(string position);
    void outputData();
    void operator () (string name, string position);
    Teacher& operator = (const Teacher& other);
    friend ostream& operator << (ostream& out, const Teacher& student);
    friend istream& operator >> (istream& in, Teacher& student);
    virtual string getCurrentValue();
};


#endif //UNTITLED_TEACHER_H