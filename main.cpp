#include "Student.h"
#include <iostream>

int main() {
    // Using Default Constructor and setters
    Student s1;
    s1.setName("Ali");
    s1.setAge(20);
    s1.setRollNo("BSAI-001");
    s1.setGpa(3.8);
    s1.displayInfo();

    // Using Parameterized Constructor
    Student s2("Sara", 19, "BSAI-002", 3.2);
    s2.displayInfo();

    // Another Object
    Student s3("Hamza", 21, "BSAI-003", 2.5);
    s3.displayInfo();

    // --- Testing Input Validation ---
    std::cout << "\n--- Testing Validation Logic ---\n";
    Student s4("Test", 22, "BSCS-004", 1.5);
    std::cout << "Attempting to set invalid age and GPA...\n";
    s4.setAge(-5);   // This should fail
    s4.setGpa(5.0);  // This should also fail
    s4.displayInfo(); // Display to show that values were not changed

    return 0;
}
