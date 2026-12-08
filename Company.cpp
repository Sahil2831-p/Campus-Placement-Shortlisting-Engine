
#include "Company.h"
#include <stdexcept>

// Default constructor
Company::Company()
{
    companyName = "";
    minCgpa = 0;
    maxBacklogs = 0;
    minSkillScore = 0;
}

// Parameterized constructor
Company::Company(string name, double cgpa,
                 int backlogs, double skill)
{
    if (name.empty())
        throw invalid_argument("Company name cannot be empty!");

    if (cgpa < 0 || cgpa > 10)
        throw invalid_argument("Minimum CGPA must be between 0 and 10!");

    if (backlogs < 0)
        throw invalid_argument("Maximum backlogs cannot be negative!");

    if (skill < 0 || skill > 100)
        throw invalid_argument("Minimum skill score must be between 0 and 100!");

    companyName = name;
    minCgpa = cgpa;
    maxBacklogs = backlogs;
    minSkillScore = skill;
}

// Check student eligibility
bool Company::checkEligibility(double cgpa,
                               int backlogs,
                               double skillScore) const
{
    if (cgpa >= minCgpa &&
        backlogs <= maxBacklogs &&
        skillScore >= minSkillScore)
    {
        return true;
    }

    return false;
}

// Getter function
string Company::getCompanyName() const
{
    return companyName;
}
