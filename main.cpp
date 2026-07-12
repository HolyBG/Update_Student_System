//
// Created by huffj on 6/29/2026.
//

#include "student.h"
#include "roster.h"
#include <vector>
#include <iostream>
#include <string>

int main() {

    /*
     *Test Statements
     std::vector<int> days { 1, 2, 3, 4};

    Student anthony {"A1", "Anthony", "Huff-Johnson", "ahuffj1@wgu.edu", 30, days, SOFTWARE};

    std::cout << "Testing getter -> Student ID: " << anthony.getStudentID() << std::endl;
    std::cout << "Testing getter -> First Name: " << anthony.getFirstName() << std::endl;
    std::cout << "Testing getter -> Last Name: " << anthony.getLastName() << std::endl;
    std::cout << "Testing getter -> Email Address: " << anthony.getEmailAddress() << std::endl;
    std::cout << "Testing getter -> Age: " << anthony.getAge() << std::endl;
    std::cout << "Testing getter -> Degree Program: ";
    if (anthony.getDegreeProgram() == SECURITY) {std::cout << "SECURITY";}
    else if (anthony.getDegreeProgram() == NETWORK) {std::cout << "NETWORK";}
    else if (anthony.getDegreeProgram() == SOFTWARE) {std::cout << "SOFTWARE";}

    std::cout << std::endl;

    std::cout << "Testing getter -> Course Vector: {";
    for (int i = 0; i < anthony.getDaysInCourse().size(); i++) {
        if (i > 0) {std::cout << ", ";}
        std::cout << anthony.getDaysInCourse().at(i);
    }
    std::cout << "}\n";

    anthony.print(anthony);

    std::cout << "\n";


    days.push_back(5);

    anthony.setStudentID("B2");
    anthony.setFirstName("Zoro");
    anthony.setLastName("Roronoa");
    anthony.setEmailAddress("HI@gmail.com");
    anthony.setAge(19);
    anthony.setDaysInCourse(days);
    anthony.setDegreeProgram(SECURITY);

    std::cout << std::endl;

    std::cout << "Testing setter -> Student ID: " << anthony.getStudentID() << std::endl;
    std::cout << "Testing setter -> First Name: " << anthony.getFirstName() << std::endl;
    std::cout << "Testing setter -> Last Name: " << anthony.getLastName() << std::endl;
    std::cout << "Testing setter -> Email Address: " << anthony.getEmailAddress() << std::endl;
    std::cout << "Testing setter -> Age: " << anthony.getAge() << std::endl;
    std::cout << "Testing setter -> Degree Program: ";
    if (anthony.getDegreeProgram() == SECURITY) {std::cout << "SECURITY";}
    else if (anthony.getDegreeProgram() == NETWORK) {std::cout << "NETWORK";}
    else if (anthony.getDegreeProgram() == SOFTWARE) {std::cout << "SOFTWARE";}

    std::cout << std::endl;

    std::cout << "Testing setter -> Course Vector: {";
    for (int i = 0; i < anthony.getDaysInCourse().size(); i++) {
        if (i > 0) {std::cout << ", ";}
        std::cout << anthony.getDaysInCourse().at(i);
    }
    std::cout << "}\n";

    std::cout << std::endl;

    anthony.print(anthony);
    */

    //=======================================================//
    //Part G
    std::cout << "Class: Scripting and Programming - Applications - C867" << std::endl << "Langauge Used: C++"
    << std::endl << "Student ID: 011346975" << std::endl << "Name: Anthony Huff-Johnson\n" << std::endl;

    Roster classRoster;

    // Student Data Table
    const std::string studentData[] =

    {"A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",

    "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",

    "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",

    "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",

    "A5,Anthony,Huff-Johnson,ahuffj1@wgu.edu,31,45,23,32,SOFTWARE"};

    // Parsing the Data Table

    for (const auto& row : studentData) {
        std::string person = row;
        std::vector<std::string> data;

        while (person.find(',') != std::string::npos) {
            size_t const pos = person.find(',');
            data.push_back(person.substr(0, pos));
            person = person.substr(pos + 1);
        }

        data.push_back(person);

        Degree degree;
        if (data[8] == "SECURITY") {degree = SECURITY;}
        else if (data[8] == "SOFTWARE") {degree = SOFTWARE;}
        else {degree = NETWORK;}

        classRoster.add(data[0],data[1],data[2],data[3],std::stoi(data[4]),std::stoi(data[5]),
            std::stoi(data[6]),std::stoi(data[7]), degree);
    }

    std::cout << "CLASS ROSTER:\n";
    /*
     * correcting error of hardcoding data instead of parsing the studentData[] table:
    classRoster.add("A1","John","Smith","John1989@gm ail.com",20,30,35,40,SECURITY);
    classRoster.add("A2","Suzan","Erickson","Erickson_1990@gmailcom",19,50,30,40,NETWORK);
    classRoster.add("A3","Jack","Napoli","The_lawyer99yahoo.com",19,20,40,33,SOFTWARE);
    classRoster.add("A4","Erin","Black","Erin.black@comcast.net",22,50,58,40,SECURITY);
    classRoster.add("A5", "Anthony", "Huff-Johnson", "ahuffj1@wgu.edu", 31, 45,23,32, SOFTWARE);
    */
    classRoster.printAll();

    std::cout<< "\nINVALID EMAILS:\n";
    classRoster.printInvalidEmails();

    std::cout << "\nAverage Days In Courses:\n";

    for (int i = 0; i < classRoster.getRosterSize(); i++) {
        classRoster.printAverageDaysInCourse(classRoster.getStudentAt(i)->getStudentID());
    }

    std::cout<< "\nPrint By - Degree Program:\n";
    classRoster.printByDegreeProgram(SOFTWARE);

    classRoster.remove("A3");

    std::cout << "\nCLASS ROSTER:\n";
    classRoster.printAll();

    classRoster.remove("A3");

    return 0;
}