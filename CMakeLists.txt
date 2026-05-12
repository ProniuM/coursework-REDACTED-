cmake_minimum_required(VERSION 4.0)
project(untitled)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled main.cpp
        Student.cpp
        Student.h
        Teacher.cpp
        Teacher.h
        Exam.cpp
        Exam.h
        Recordbook.cpp
        Recordbook.h
        ExamIterator.cpp
        ExamIterator.h)
