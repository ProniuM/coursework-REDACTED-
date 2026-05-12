#include "Teacher.h"
#include <iostream>
Teacher::Teacher() {
    lastname = "";
    position = "";
}
Teacher::Teacher(string name, string pos) {
    lastname = name;
    position = pos;
}
Teacher::~Teacher() {

}
void Teacher::setLastname(string name) {
    lastname = name;
}

void Teacher::setPosition(string pos) {
    position = pos;
}

void Teacher::outputData() {
    cout<<"Teacher lastname: "<< lastname << endl;
    cout<<"Teacher position:" << position << endl;
}
void Teacher::operator() (string name, string pos) {
    lastname = name;
    position = pos;
}
Teacher& Teacher::operator = (const Teacher& other) {
    lastname = other.lastname;
    position = other.position;
    return *this;
}
ostream& operator << (ostream& out, const Teacher& teacher) {
    out<< "Lastname:" << teacher.lastname << endl;
    out<< "Position:" << teacher.position << endl;
    return out;
}
istream& operator >> (istream& in, Teacher& teacher) {
    cout<< "Enter your lastname:";
    in>> teacher.lastname;
    cout<< "Enter your position:";
    in>> teacher.position;
    return in;
}
string Teacher::getCurrentValue() {
    return lastname;
}
