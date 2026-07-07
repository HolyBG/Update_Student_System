//
// Created by huffj on 6/29/2026.
//

#include "student.h"
#include <iostream>

//Constructor Logic
Student::Student(std::string student_id, std::string first_name, std::string last_name, std::string email_address, int age, std::vector<int> days_in_course, Degree degree_program) {
    this->student_id = student_id;
    this->first_name = first_name;
    this->last_name = last_name;
    this->email_address = email_address;
    this->age = age;
    this->days_in_course = days_in_course;
    this->degree_program = degree_program;

    std::cout << "Object was created!" << std::endl;
}

//TODO: Create getter functions

std::string Student::getStudentID(){return this->student_id;};
std::string Student::getFirstName(){return this->first_name;};
std::string Student::getLastName(){return this->last_name;};
std::string Student::getEmailAddress(){return this->email_address;};
int Student::getAge() const {return this->age;};
std::vector<int> Student::getDaysInCourse(){return this->days_in_course;};
Degree Student::getDegreeProgram() const {return this->degree_program;};

//TODO: Create setter functions

void Student::setStudentID(std::string student_id) {this->student_id = student_id;};
void Student::setFirstName(std::string first_name) {this->first_name = first_name;};
void Student::setLastName(std::string last_name) {this->last_name = last_name;};
void Student::setEmailAddress(std::string email_address) {this->email_address = email_address;};
void Student::setAge(int age) {this->age = age;}
void Student::setDaysInCourse(std::vector<int> days_in_course) {this->days_in_course = days_in_course;};
void Student::setDegreeProgram(Degree degree_program){this->degree_program = degree_program;};

//TODO: Create Print() function
void Student::print(Student student) {
    std::cout << student.getStudentID() << "\t";
    std::cout << "First Name: " << student.getFirstName() << "\t";
    std::cout << "Last Name: " << student.getLastName() << "\t";
    std::cout << "Email: " << student.getEmailAddress() << "\t";
    std::cout << "Age: " << student.getAge() << "\t";
    std::cout << "daysInCourse: {";
    for (int i = 0; i < days_in_course.size(); i++) {
        if (i > 0) {std::cout << ", ";}
        std::cout << days_in_course.at(i);
    }
    std::cout << "}\t";
    std::cout << "Degree: ";
    if (student.getDegreeProgram() == SECURITY) {std::cout << "SECURITY";}
    else if (student.getDegreeProgram() == NETWORK) {std::cout << "NETWORK";}
    else if (student.getDegreeProgram() == SOFTWARE) {std::cout << "SOFTWARE";}
};

