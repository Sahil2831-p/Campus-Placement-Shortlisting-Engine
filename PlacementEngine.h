
#ifndef PLACEMENTENGINE_H
#define PLACEMENTENGINE_H

#include "Student.h"
#include "Company.h"

class PlacementEngine
{
private:
    Student students[100];
    Company companies[20];

    int studentCount;
    int companyCount;

public:
    PlacementEngine();

    void addStudent(Student s);
    void addCompany(Company c);

    void displayStudents();
    void displayCompanies();

    void shortlistStudents();
};

#endif
