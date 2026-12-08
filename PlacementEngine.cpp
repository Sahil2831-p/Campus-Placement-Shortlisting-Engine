
#include "PlacementEngine.h"
#include <fstream>

// Constructor
PlacementEngine::PlacementEngine()
{
    studentCount = 0;
    companyCount = 0;
}

// Add student
void PlacementEngine::addStudent(Student s)
{
    if (studentCount >= 100)
    {
        cout << "Student limit reached!\n";
        return;
    }

    // Check duplicate roll number
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].getRollNo() == s.getRollNo())
        {
            cout << "Error: Roll number already exists!\n";
            return;
        }
    }

    students[studentCount] = s;
    studentCount++;

    cout << "Student added successfully!\n";
}

// Add company
void PlacementEngine::addCompany(Company c)
{
    if (companyCount >= 20)
    {
        cout << "Company limit reached!\n";
        return;
    }

    companies[companyCount] = c;
    companyCount++;

    cout << "Company added successfully!\n";
}

// Display students
void PlacementEngine::displayStudents()
{
    if (studentCount == 0)
    {
        cout << "No students registered!\n";
        return;
    }

    for (int i = 0; i < studentCount; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << students[i] << endl;
    }
}

// Display companies
void PlacementEngine::displayCompanies()
{
    if (companyCount == 0)
    {
        cout << "No companies registered!\n";
        return;
    }

    for (int i = 0; i < companyCount; i++)
    {
        cout << "\nCompany: "
             << companies[i].getCompanyName() << endl;
    }
}

// Shortlist students
void PlacementEngine::shortlistStudents()
{
    if (companyCount == 0)
    {
        cout << "Please add a company first!\n";
        return;
    }

    if (studentCount == 0)
    {
        cout << "Please add students first!\n";
        return;
    }

    cout << "\n--- Placement Shortlisting ---\n";

    for (int i = 0; i < companyCount; i++)
    {
        cout << "\nCompany: "
             << companies[i].getCompanyName() << endl;

        Student temp[100];
        int count = 0;

        // Find eligible students
        for (int j = 0; j < studentCount; j++)
        {
            if (companies[i].checkEligibility(
                students[j].getCgpa(),
                students[j].getBacklogs(),
                students[j].getSkillScore()))
            {
                temp[count] = students[j];
                count++;
            }
        }

        // Sort students using Bubble Sort
        for (int j = 0; j < count - 1; j++)
        {
            for (int k = 0; k < count - j - 1; k++)
            {
                if (temp[k + 1] > temp[k])
                {
                    Student t = temp[k];
                    temp[k] = temp[k + 1];
                    temp[k + 1] = t;
                }
            }
        }

        // Check eligible students
        if (count == 0)
        {
            cout << "No eligible students found!\n";
            continue;
        }

        // Save shortlist in file
        ofstream file("shortlist.txt", ios::app);

        if (!file)
        {
            cout << "Error opening file!\n";
            continue;
        }

        cout << "\nEligible Students:\n";

        for (int j = 0; j < count; j++)
        {
            cout << "\nRank: " << j + 1 << endl;
            cout << temp[j];

            file << "\nCompany: "
                 << companies[i].getCompanyName() << endl;

            file << "Rank: " << j + 1 << endl;
            file << temp[j] << endl;
        }

        file.close();

        cout << "\nShortlist saved successfully!\n";
    }
}
