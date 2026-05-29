// ============================================================
// ASSIGNMENT 5 - OOP IN C++
// File: student.h
// Description: Header file - Student structure, getters,
//              setters, constructors, and function declarations
// ============================================================

#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

// -------------------------------------------------------
// REQUIREMENT B: Define a Student Object
// Student structure with ID, Name, Age, Course
// -------------------------------------------------------
struct Student {
private:
    int id;
    string name;
    int age;
    string course;

public:
    // Default constructor
    Student() : id(0), age(0), name(""), course("") {}

    // Parameterized constructor
    Student(int id, string name, int age, string course)
        : id(id), name(name), age(age), course(course) {}

    // --- Getters ---
    int getId() const { return id; }
    string getName() const { return name; }
    int getAge() const { return age; }
    string getCourse() const { return course; }

    // --- Setters ---
    void setId(int i) { id = i; }
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setCourse(string c) { course = c; }

    // Display one student record
    void display() const {
        cout << "--------------------------------------------" << endl;
        cout << "  ID     : " << id << endl;
        cout << "  Name   : " << name << endl;
        cout << "  Age    : " << age << endl;
        cout << "  Course : " << course << endl;
        cout << "--------------------------------------------" << endl;
    }
};

// Shared student list used across all functions
extern vector<Student> students;

// -------------------------------------------------------
// REQUIREMENT C: Function Declarations
// -------------------------------------------------------
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif
