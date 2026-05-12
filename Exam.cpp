#include "Exam.h"
#include <iostream>

Exam::Exam() {
    string subject = "";
    int hours = 0;
    string date = "";
    int grade = 0;
}

Exam::Exam(
    string subj,
    int hour,
    string dat,
    int grad
) {
    subject = subj;
    hours = hour;
    date = dat;
    grade = grad;
}

Exam::~Exam() {
}

void Exam::setSubject(string subj) {
    subject = subj;
}

void Exam::setHours(int hour) {
    hours = hour;
}

void Exam::setDate(string dat) {
    date = dat;
}

void Exam::setGrade(int grad) {
    grade = grad;
}

void Exam::outputData() {
    cout << "Your subject: " << subject << endl;
    cout << "You have: " << hours << " " << "hours" << endl;
    cout << "Date: " << date << endl;
    cout << "Your grade is: " << grade << endl;
}

string Exam::getSubject() {
    return subject;
}

int Exam::getHours() {
    return hours;
}

string Exam::getDate() {
    return date;
}

int Exam::getGrade() {
    return grade;
}

string Exam::getCurrentValue() {
    return subject;
}
