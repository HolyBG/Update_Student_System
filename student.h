//
// Created by huffj on 6/29/2026.
//

#ifndef C867PROJECT_STUDENT_H
#define C867PROJECT_STUDENT_H

#include "degree.h"
#include <string>
#include <vector>


class Student {

private:
    std::string student_id;
    std::string first_name;
    std::string last_name;
    std::string email_address;
    int age;
    std::vector<int> days_in_course;
    Degree degree_program;

public:
    //getter prototypes
    std::string getStudentID();
    std::string getFirstName();
    std::string getLastName();
    std::string getEmailAddress();
    int getAge() const;
    std::vector<int> getDaysInCourse();
    Degree getDegreeProgram() const;

    //Setter Prototypes
    void setStudentID(std::string);
    void setFirstName(std::string);
    void setLastName(std::string);
    void setEmailAddress(std::string);
    void setAge(int);
    void setDaysInCourse(std::vector<int>);
    void setDegreeProgram(Degree);

    //Constructor Prototype
    Student(std::string student_id, std::string first_name, std::string last_name, std::string email_address, int age, std::vector<int> days_in_course, Degree degree_program);

    //Function Prototypes
    void print(Student);


};

#endif //C867PROJECT_STUDENT_H
