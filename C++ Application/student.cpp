#include "student.h"
#include <iostream>

// Default constructor
Student::Student() {}

// Full constructor
Student::Student(std::string id, std::string first, std::string last, std::string email,
                 int age, int d1, int d2, int d3, DegreeProgram degree) {
    this->studentID = id;
    this->firstName = first;
    this->lastName = last;
    this->emailAddress = email;
    this->age = age;
    this->daysToComplete[0] = d1;
    this->daysToComplete[1] = d2;
    this->daysToComplete[2] = d3;
    this->degreeProgram = degree;
}

// Accessors
std::string Student::getID() { return studentID; }
std::string Student::getFirstName() { return firstName; }
std::string Student::getLastName() { return lastName; }
std::string Student::getEmail() { return emailAddress; }
int Student::getAge() { return age; }
int* Student::getDaysToComplete() { return daysToComplete; }
DegreeProgram Student::getDegreeProgram() { return degreeProgram; }

// Mutators
void Student::setID(std::string id) { studentID = id; }
void Student::setFirstName(std::string first) { firstName = first; }
void Student::setLastName(std::string last) { lastName = last; }
void Student::setEmail(std::string email) { emailAddress = email; }
void Student::setAge(int age) { this->age = age; }
void Student::setDaysToComplete(int d1, int d2, int d3) {
    daysToComplete[0] = d1;
    daysToComplete[1] = d2;
    daysToComplete[2] = d3;
}
void Student::setDegreeProgram(DegreeProgram degree) { degreeProgram = degree; }

// Print function (E2d)
void Student::print() {
    std::cout << studentID << "\t";
    std::cout << "First Name: " << firstName << "\t";
    std::cout << "Last Name: " << lastName << "\t";
    std::cout << "Email: " << emailAddress << "\t";
    std::cout << "Age: " << age << "\t";
    std::cout << "daysInCourse: {" << daysToComplete[0] << ", "
              << daysToComplete[1] << ", " << daysToComplete[2] << "}\t";
    std::cout << "Degree Program: ";

    switch (degreeProgram) {
        case SECURITY: std::cout << "Security"; break;
        case NETWORK: std::cout << "Network"; break;
        case SOFTWARE: std::cout << "Software"; break;
    }
    std::cout << std::endl;
}