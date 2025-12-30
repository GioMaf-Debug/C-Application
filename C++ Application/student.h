#ifndef STUDENT_H
#define STUDENT_H

#include "degree.h"
#include <string>

class Student {
private:
    std::string studentID;
    std::string firstName;
    std::string lastName;
    std::string emailAddress;
    int age;
    int daysToComplete[3]; // array of 3 ints
    DegreeProgram degreeProgram;

public:
    Student(); // default constructor

    Student(std::string id, std::string first, std::string last, std::string email,
            int age, int day1, int day2, int day3, DegreeProgram degree); // full constructor

    // Accessors
    std::string getID();
    std::string getFirstName();
    std::string getLastName();
    std::string getEmail();
    int getAge();
    int* getDaysToComplete(); // returns pointer to array
    DegreeProgram getDegreeProgram();

    // Mutators
    void setID(std::string id);
    void setFirstName(std::string first);
    void setLastName(std::string last);
    void setEmail(std::string email);
    void setAge(int age);
    void setDaysToComplete(int d1, int d2, int d3);
    void setDegreeProgram(DegreeProgram degree);

    void print();
};

#endif