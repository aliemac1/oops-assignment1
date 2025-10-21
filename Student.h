#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    string rollNo;
    float gpa;

public:
    // Default Constructor
    Student();

    // Parameterized Constructor
    Student(string n, int a, string r, float g);

    // Destructor
    ~Student();

    // Setters with validation
    void setName(string n);
    void setAge(int a);
    void setRollNo(string r);
    void setGpa(float g);

    // Getters
    string getName() ;
    int getAge() ;
    string getRollNo() ;
    float getGpa() ;

    // Other Methods
    void displayInfo() ;
    char calculateGrade(); // Now returns the grade
};

#endif
