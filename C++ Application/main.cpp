// main.cpp
#include "roster.h"
#include <iostream>

int main() {
    // 1. Print course information
    std::cout << "Course Title: C867\nLanguage: C++\nWGU ID: 012574391\nName: Giovanni Maffei\n\n";

    // 2. Create an instance of the Roster class
    Roster classRoster;

    // 3. Add each student to classRoster
    const std::string studentData[] = {
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
        "A5,Giovanni,Maffei,giovanni.maffei@wgu.edu,25,10,20,30,SOFTWARE"  // Your personal information
    };

    for (const auto& student : studentData) {
        classRoster.parseThenAdd(student);
    }

    // 4. Implement the required functionality
    classRoster.printAll();
    classRoster.printInvalidEmails();

    // Loop through classRosterArray and print average days for each student
    for (int i = 0; i < 5; i++) {
        classRoster.printAverageDaysInCourse("A" + std::to_string(i + 1));
    }

    classRoster.printByDegreeProgram(SOFTWARE);
    classRoster.remove("A3");
    classRoster.printAll();
    classRoster.remove("A3"); // Expected: should print a message saying such a student was not found

    // The destructor will be called automatically when classRoster goes out of scope
    return 0;
}
