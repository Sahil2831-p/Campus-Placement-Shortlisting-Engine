
#include <iostream>
#include <string>
#include <limits>
#include <stdexcept>

#include "PlacementEngine.h"

using namespace std;

int main()
{
    PlacementEngine p;
    int choice;

    do
    {
        cout << "\n===== CAMPUS PLACEMENT ENGINE =====\n";
        cout << "1. Add Student\n";
        cout << "2. Add Company\n";
        cout << "3. Display Students\n";
        cout << "4. Display Companies\n";
        cout << "5. Shortlist Students\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Enter a number.\n";
            break;
        }

        if (choice == 1)
        {
            string name;
            int roll, backlogs;
            double cgpa, skill;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter student name: ";
            getline(cin, name);

            cout << "Enter roll number: ";
            cin >> roll;

            cout << "Enter CGPA: ";
            cin >> cgpa;

            cout << "Enter backlogs: ";
            cin >> backlogs;

            cout << "Enter skill score: ";
            cin >> skill;

            if (!cin)
            {
                cout << "Invalid input!\n";
                break;
            }

            try
            {
                Student s(name, roll, cgpa, backlogs, skill);
                p.addStudent(s);
            }
            catch (invalid_argument &e)
            {
                cout << "Error: " << e.what() << endl;
            }
        }

        else if (choice == 2)
        {
            string name;
            double cgpa, skill;
            int backlogs;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter company name: ";
            getline(cin, name);

            cout << "Enter minimum CGPA: ";
            cin >> cgpa;

            cout << "Enter maximum backlogs: ";
            cin >> backlogs;

            cout << "Enter minimum skill score: ";
            cin >> skill;

            if (!cin)
            {
                cout << "Invalid input!\n";
                break;
            }

            try
            {
                Company c(name, cgpa, backlogs, skill);
                p.addCompany(c);
            }
            catch (invalid_argument &e)
            {
                cout << "Error: " << e.what() << endl;
            }
        }

        else if (choice == 3)
        {
            p.displayStudents();
        }

        else if (choice == 4)
        {
            p.displayCompanies();
        }

        else if (choice == 5)
        {
            p.shortlistStudents();
        }

        else if (choice == 6)
        {
            cout << "Thank you for using Campus Placement Engine!\n";
        }

        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
