#include "Student.h"
#include <iostream>

Student::Student() {
    groupNumber = "";
    surname = "";
}
Student::Student(string group, string name) {
    groupNumber = group;
    surname = name;
}
Student::~Student() {

}
void Student::setGroupNumber(string group) {
    groupNumber = group;
}

void Student::setSurname(string name) {
    surname = name;
}

void Student::outputData() {
    cout<< "Your group: "<< groupNumber << endl;
    cout<< "Your lastname: " << surname << endl;
}
void Student:: operator () (string group, string name) {
    groupNumber = group;
    surname = name;
}

Student& Student:: operator = (const Student& other) {
    groupNumber = other.groupNumber;
    surname = other.surname;
    return *this;
}
ostream& operator << (ostream& out, const Student& student) {
    out<< "Group:" << student.groupNumber << endl;
    out<< "Lastname:" << student.surname << endl;
    return out;
}
istream& operator >> (istream& in, Student& student) {
    cout<< "Enter a group number:";
    in>> student.groupNumber;
    cout<< "Enter your lastname:";
    in>> student.surname;
    return in;
}
string Student::getCurrentValue() {
    return surname;
}
