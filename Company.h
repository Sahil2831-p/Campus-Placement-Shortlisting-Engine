
#ifndef COMPANY_H
#define COMPANY_H

#include <iostream>
#include <string>
using namespace std;

class Company
{
private:
    string companyName;
    double minCgpa;
    int maxBacklogs;
    double minSkillScore;

public:
    Company();

    Company(string name, double cgpa,
            int backlogs, double skill);

    bool checkEligibility(double cgpa, int backlogs,
                          double skillScore) const;

    string getCompanyName() const;
};

#endif
