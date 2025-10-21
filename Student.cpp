#include "Student.h"
using namespace std;

// Default Constructor (using member initializer list)
Student::Student() : name("Unknown"), age(0), rollNo("None"), gpa(0.0) {
    cout << "[Constructor] Default student created.\n";
}

// Parameterized Constructor (using member initializer list)
Student::Student(string n, int a, string r, float g)
    : name(n), age(a), rollNo(r), gpa(g) {
    cout << "[Constructor] Parameterized student created.\n";
}

// Destructor
Student::~Student() {
    cout << "\n[Destructor] Object of " << name << " destroyed.";
}

// Setters with input validation
void Student::setName(string n) {
    name = n;
}

void Student::setAge(int a) {
    if (a > 0 && a < 100) { // Check for a reasonable age
        age = a;
    } else {
        cout << "[Error] Invalid age provided: " << a << ". Age not updated.\n";
    }
}

void Student::setRollNo(string r) {
    rollNo = r;
}

void Student::setGpa(float g) {
    if (g >= 0.0 && g <= 4.0) { // Check for a valid GPA range
        gpa = g;
    } else {
        cout << "[Error] Invalid GPA provided: " << g << ". GPA not updated.\n";
    }
}

// Getters
string Student::getName()  {
     return name;
     }
int Student::getAge()  {
     return age;
     }
string Student::getRollNo()  {
     return rollNo;
     }
float Student::getGpa()  {
     return gpa;
     }

// Grade Calculation (now returns a char)
char Student::calculateGrade() {
    if (gpa >= 3.7) return 'A';
    if (gpa >= 3.0) return 'B';
    if (gpa >= 2.0) return 'C';
    return 'F';
}

// Display info (updated to use the new calculateGrade)
void Student::displayInfo() {
    cout << "\n----------------------------------\n";
    cout << "Name: " << name
         << " | Age: " << age
         << " | Roll No: " << rollNo
         << " | GPA: " << gpa
         << " | Grade: " << calculateGrade(); // Call the function here
    cout << "\n----------------------------------\n";
}
