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
}

//TODO: Create getter functions

//TODO: Create setter functions

//TODO: Create Print() function

