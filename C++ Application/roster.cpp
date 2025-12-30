#include "roster.h"
#include <iostream>
#include <sstream>

void Roster::parseThenAdd(std::string row) {
    std::istringstream ss(row);
    std::string token;
    std::string data[9];
    int i = 0;

    while (std::getline(ss, token, ',')) {
        data[i++] = token;
    }

    DegreeProgram degree;
    if (data[8] == "SECURITY") degree = SECURITY;
    else if (data[8] == "NETWORK") degree = NETWORK;
    else degree = SOFTWARE;

    add(data[0], data[1], data[2], data[3], std::stoi(data[4]), std::stoi(data[5]), std::stoi(data[6]), std::stoi(data[7]), degree);
}

void Roster::add(std::string studentID, std::string firstName, std::string lastName, std::string emailAddress,
                 int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeProgram) {
    lastIndex++;
    classRosterArray[lastIndex] = new Student(studentID, firstName, lastName, emailAddress, age,
                                              daysInCourse1, daysInCourse2, daysInCourse3, degreeProgram);
}

void Roster::remove(std::string studentID) {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getID() == studentID) {
            delete classRosterArray[i];
            classRosterArray[i] = nullptr;
            std::cout << "Student with ID " << studentID << " removed.\n";
            return;
        }
    }
    std::cout << "Error: Student with ID " << studentID << " not found.\n";
}

void Roster::printAll() {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr) {
            classRosterArray[i]->print();
        }
    }
}

void Roster::printAverageDaysInCourse(std::string studentID) {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getID() == studentID) {
            int* days = classRosterArray[i]->getDaysToComplete();
            std::cout << "Average days in course for " << studentID << ": "
                      << (days[0] + days[1] + days[2]) / 3 << std::endl;
            return;
        }
    }
}

void Roster::printInvalidEmails() {
    for (int i = 0; i <= lastIndex; ++i) {
        std::string email = classRosterArray[i]->getEmail();
        if (email.find('@') == std::string::npos ||
            email.find('.') == std::string::npos ||
            email.find(' ') != std::string::npos) {
            std::cout << "Invalid email: " << email << std::endl;
        }
    }
}

void Roster::printByDegreeProgram(DegreeProgram degreeProgram) {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getDegreeProgram() == degreeProgram) {
            classRosterArray[i]->print();
        }
    }
}

Roster::~Roster() {
    for (int i = 0; i <= lastIndex; ++i) {
        delete classRosterArray[i];
    }
} 