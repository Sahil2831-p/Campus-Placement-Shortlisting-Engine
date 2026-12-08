
#include "Student.h"
#include <stdexcept>

// Default constructor
Student::Student()
{
    name = "";
    rollNo = 0;
    cgpa = 0.0;
    backlogs = 0;
    skillScore = 0.0;
}

// Parameterized constructor
Student::Student(string name, int rollNo, double cgpa,
                 int backlogs, double skillScore)
{
    if (name.empty())
        throw invalid_argument("Student name cannot be empty!");

    if (rollNo <= 0)
        throw invalid_argument("Invalid roll number!");

    if (cgpa < 0 || cgpa > 10)
        throw invalid_argument("CGPA must be between 0 and 10!");

    if (backlogs < 0)
        throw invalid_argument("Backlogs cannot be negative!");

    if (skillScore < 0 || skillScore > 100)
        throw invalid_argument("Skill score must be between 0 and 100!");

    this->name = name;
    this->rollNo = rollNo;
    this->cgpa = cgpa;
    this->backlogs = backlogs;
    this->skillScore = skillScore;
}

// Getter functions
string Student::getName() const
{
    return name;
}

int Student::getRollNo() const
{
    return rollNo;
}

double Student::getCgpa() const
{
    return cgpa;
}

int Student::getBacklogs() const
{
    return backlogs;
}

double Student::getSkillScore() const
{
    return skillScore;
}

// Calculate weighted score
double Student::getWeightedScore() const
{
    return (cgpa * 10 * 0.6) + (skillScore * 0.4);
}

// Operator overloading
bool Student::operator>(const Student &other) const
{
    return getWeightedScore() > other.getWeightedScore();
}

bool Student::operator==(const Student &other) const
{
    return getWeightedScore() == other.getWeightedScore();
}

// Output operator overloading
ostream& operator<<(ostream &out, const Student &s)
{
    out << "Name: " << s.name << endl;
    out << "Roll No: " << s.rollNo << endl;
    out << "CGPA: " << s.cgpa << endl;
    out << "Backlogs: " << s.backlogs << endl;
    out << "Skill Score: " << s.skillScore << endl;
    out << "Weighted Score: " << s.getWeightedScore() << endl;

    return out;
}
