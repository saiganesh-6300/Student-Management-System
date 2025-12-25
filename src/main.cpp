#include <iostream>
#include "studentmanager.h"
using namespace std;
int main() 
{
    StudentManager manager;
    manager.loadFromFile();

    int choice;
    do {
        cout << "\nStudent Management System\n";
        cout << "-------------------------\n";
        cout << "1) Add Student        6) Sort by Roll\n";
        cout << "2) Display Students  7) Sort by CGPA\n";
        cout << "3) Search Student    8) Filter Students\n";
        cout << "4) Update Student    9) Export Report\n";
        cout << "5) Delete Student   10) Statistics\n\n";
        cout << "11) Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); 

        switch (choice) 
        {
            case 1:
                manager.addStudent();
                break;
            case 2:
                manager.displayAllStudents();
                break;
            case 3:
                manager.searchStudent();
                break;
            case 4:
                manager.updateStudent();
                break;
            case 5:
                manager.deleteStudent();
                break;
            case 6:
                manager.sortByRollNumber();
                cout << "Students sorted by roll number.\n";
                break;
            case 7:
                manager.sortByCGPA();
                cout << "Students sorted by CGPA.\n";
                break;
            case 8: 
            {
                int filterChoice;
                cout << "\nFilter Options:\n";
                cout << "1. By Department\n";
                cout << "2. By CGPA >= X\n";
                cout << "Enter choice: ";
                cin >> filterChoice;
                cin.ignore();

                if (filterChoice == 1)
                manager.filterByDepartment();
                else if (filterChoice == 2)
                manager.filterByCGPAThreshold();
                else
                cout << "Invalid filter option.\n";
                break;
            }

            case 9:
                manager.exportReport();
                break;
            case 10:
                manager.showStatistics();
                break;
            case 11:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 11);

    return 0;
}