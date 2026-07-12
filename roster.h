//
// Created by huffj on 6/29/2026.
//

#ifndef C867PROJECT_ROSTER_H
#define C867PROJECT_ROSTER_H

#include "student.h"
#include <vector>
//#include <string>

class Roster {
private:
    std::vector<Student*> classRosterArray;

public:
    //Constructor
    Roster();

    //Deconstructor
    ~Roster();

    //TODO: add() prototype
    void add(std::string, std::string, std::string, std::string, int, int, int, int, Degree);
    //TODO: remove() prototype
    void remove(std::string);
    //TODO: printAll() prototype
    void printAll() const;
    //TODO: printAverageDaysInCourse() prototype
    void printAverageDaysInCourse(std::string);
    //TODO: printInvalidEmails() prototype
    void printInvalidEmails();
    //TODO: printByDegreeProgram() prototype
    void printByDegreeProgram(Degree);
    //TODO: getStudentAt getter prototype
    Student* getStudentAt(size_t);
    //TODO: Roster Size getter prototype
    size_t getRosterSize();

};

#endif //C867PROJECT_ROSTER_H
