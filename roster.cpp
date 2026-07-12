//
// Created by huffj on 6/29/2026.
//

#include "roster.h"
#include "student.h"
#include <iostream>
#include <string>

//TODO: Create Constructor Logic
Roster::Roster() {} //vector is emtpy by default

//TODO: Create Deconstructor Logic
Roster::~Roster() {
    for (Student* s: classRosterArray) {
        delete s;
    }

    classRosterArray.clear();

    std::cout << "\nYour Roster was deleted!" << std::endl;
};

//TODO: Create add() function
void Roster::add(std::string studentID, std::string firstName, std::string lastName, std::string emailAddress, int age,
    int const daysInCourse1, int const daysInCourse2, int const daysInCourse3,Degree degreeProgram) {
    std::vector<int> days = {daysInCourse1, daysInCourse2, daysInCourse3};
    classRosterArray.push_back(new Student(studentID, firstName, lastName, emailAddress, age, days,
        degreeProgram));

    //std::cout << "Added a new student" << std::endl;
};

//TODO: Create remove() function
void Roster::remove(std::string studentID) {
    for (int i = 0; i < classRosterArray.size(); i++) {
        if (classRosterArray.at(i)->getStudentID() == studentID) {
            delete classRosterArray.at(i);
            classRosterArray.erase(classRosterArray.begin() + i);
            return;
        }
    }

    std::cout << "\nThe student with ID: " << studentID << " was not found." << std::endl;

};

//TODO: printAll()
void Roster::printAll() const {
  for (Student* s: classRosterArray) {
    s->print();
    std::cout << std::endl;
  }
};

//TODO: Create printAverageDaysInCourse()
void Roster::printAverageDaysInCourse(std::string studentID) {
    double average = 0.0;
    int sum = 0;

    for (int i = 0; i < classRosterArray.size(); i++) {
        if (classRosterArray.at(i)->getStudentID() == studentID) {
             std::vector<int> days {classRosterArray.at(i)->getDaysInCourse()};
            for (int j = 0; j < days.size(); j++) {
                sum += days.at(j);
            }

            average = static_cast<double>(sum) / days.size();
        }
    }

    std::cout << "Student " << studentID << " average days in courses is: " << average << std::endl;
};

//TODO: Create printInvalidEmails()
void Roster::printInvalidEmails() {
    for (int i = 0; i < classRosterArray.size(); i++) {
        if (classRosterArray.at(i)->getEmailAddress().find(' ') != std::string::npos
            || classRosterArray.at(i)->getEmailAddress().find('@') == std::string::npos
            || classRosterArray.at(i)->getEmailAddress().find('.') == std::string::npos) {
            std::cout << classRosterArray.at(i)->getEmailAddress() << " is invalid." << std::endl;
        }
    }
};


//TODO: Create printByDegreeProgram()
void Roster::printByDegreeProgram(Degree degreeProgram) {
    for (int i = 0; i < classRosterArray.size(); i++) {
        if (classRosterArray.at(i)->getDegreeProgram() == degreeProgram) {
            classRosterArray.at(i)->print();
            std::cout << std::endl;
        }
    }
};

//TODO: Create getStudentAt()
Student* Roster::getStudentAt(size_t index){
    return classRosterArray.at(index);
};
//TODO: Create getRosterSize()
size_t Roster::getRosterSize() {
    return classRosterArray.size();
}
