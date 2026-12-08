
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    double cgpa;
    int backlogs;
    double skillScore;

public:
    Student();

    Student(string name, int rollNo, double cgpa,
            int backlogs, double skillScore);

    string getName() const;
    int getRollNo() const;
    double getCgpa() const;
    int getBacklogs() const;
    double getSkillScore() const;

    double getWeightedScore() const;

    bool operator>(const Student &other) const;
    bool operator==(const Student &other) const;

    friend ostream& operator<<(ostream &out, const Student &s);
};

#endif
