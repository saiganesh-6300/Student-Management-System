#include <fstream>
#include <iomanip>
#include <algorithm>
#include "StudentManager.h"
#include <iostream>




using namespace std;

bool StudentManager::rollExists(const string& roll) const {
    for (const auto& s : students) {
        if (s.getRollNumber() == roll) {
            return true;
        }
    }
    return false;
}

void StudentManager::addStudent() {
    string roll;
    cout << "Enter Roll Number: ";
    getline(cin, roll);

    if (rollExists(roll)) {
        cout << "Error: Roll number already exists!\n";
        return;
    }

    Student s;
    s.setRollNumber(roll);
    s.inputWithoutRoll();

    students.push_back(s);
    saveToFile();
    cout << "Student added successfully!\n";
}



void StudentManager::displayAllStudents() const {
    if (students.empty()) {
        cout << "No students found.\n";
        return;
    }

    cout << "\n+------------+----------------+------------+------+------+\n";
    cout << "| Roll No    | Name           | Department | Year | CGPA |\n";
    cout << "+------------+----------------+------------+------+------+\n";

    for (const auto& s : students) {
        cout << "| " << left << setw(10) << s.getRollNumber()
             << " | " << setw(14) << s.getName()
             << " | " << setw(10) << s.getDepartment()
             << " | " << setw(4) << s.getYear()
             << " | " << setw(4) << fixed << setprecision(1) << s.getCGPA()
             << " |\n";
    }

    cout << "+------------+----------------+------------+------+------+\n";

    waitForEnter();

}


void StudentManager::loadFromFile() 
{
    ifstream file("data/students.txt");
    if (!file) return;

    string line;
    while (getline(file, line)) 
    {
        if (line.empty()) continue;
        Student s;
        s.fromFileString(line);
        students.push_back(s);
    }
    file.close();
}

void StudentManager::saveToFile() const 
{
    ofstream file("data/students.txt");
    for (const auto& s : students) 
    {
        file << s.toFileString() << endl;
    }
    file.close();
}

void StudentManager::searchStudent() const 
{
    string roll;
    cout << "Enter roll number to search: ";
    getline(cin, roll);

    for (const auto& s : students) 
    {
        if (s.getRollNumber() == roll) 
        {
            s.display();
            return;
        }
    }
    cout << "Student not found.\n";

    waitForEnter();

}

void StudentManager::updateStudent() {
    string roll;
    cout << "Enter roll number to update: ";
    getline(cin, roll);

    for (auto& s : students) {
        if (s.getRollNumber() == roll) {

            int choice;
            cout << "\nWhat do you want to update?\n";
            cout << "1. Name\n";
            cout << "2. Department\n";
            cout << "3. Year\n";
            cout << "4. CGPA\n";
            cout << "Enter choice: ";
            cin >> choice;
            cin.ignore();

            if (choice == 1) {
                string name;
                cout << "Enter new name: ";
                getline(cin, name);
                s.setName(name);
            }
            else if (choice == 2) {
                string dept;
                cout << "Enter new department: ";
                getline(cin, dept);
                s.setDepartment(dept);
            }
            else if (choice == 3) {
                int year;
                cout << "Enter new year: ";
                cin >> year;
                cin.ignore();
                s.setYear(year);
            }
            else if (choice == 4) {
                float cgpa;
                cout << "Enter new CGPA: ";
                cin >> cgpa;
                cin.ignore();
                s.setCGPA(cgpa);
            }
            else 
            {
                cout << "Invalid choice!\n";
                return;
            }

            saveToFile();
            cout << "Student record updated successfully!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void StudentManager::deleteStudent() 
{
    string roll;
    cout << "Enter roll number to delete: ";
    getline(cin, roll);

    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->getRollNumber() == roll) 
        {

            char confirm;
            cout << "Are you sure you want to delete this student? (y/n): ";
            cin >> confirm;
            cin.ignore();

            if (confirm == 'y' || confirm == 'Y') {
                students.erase(it);
                saveToFile();
                cout << "Student deleted successfully!\n";
            } else 
            {
                cout << "Delete operation cancelled.\n";
            }
            return;
        }
    }

    cout << "Student not found.\n";
}


void StudentManager::sortByRollNumber() 
{
    sort(students.begin(), students.end(),
         [](const Student& a, const Student& b) {
             return a.getRollNumber() < b.getRollNumber();
         });

    saveToFile();
    cout << "\nStudents sorted by Roll Number:\n";
    displayAllStudents(); 
}

void StudentManager::sortByCGPA() 
{
    sort(students.begin(), students.end(),
         [](const Student& a, const Student& b) {
             return a.getCGPA() > b.getCGPA();
         });

    saveToFile();
    cout << "\nStudents sorted by CGPA:\n";
    displayAllStudents();   
}

void StudentManager::waitForEnter() const 
{
    cout << "\nPress Enter to continue...";
    cin.get();
}

void StudentManager::filterByDepartment() const 
{
    string dept;
    cout << "Enter department to filter: ";
    getline(cin, dept);

    bool found = false;

    cout << "\nFiltered Students (Department: " << dept << ")\n";

    cout << "\n+------------+----------------+------------+------+------+\n";
    cout << "| Roll No    | Name           | Department | Year | CGPA |\n";
    cout << "+------------+----------------+------------+------+------+\n";

    for (const auto& s : students) 
    {
        if (s.getDepartment() == dept) 
        {
            cout << "| " << left << setw(10) << s.getRollNumber()
                 << " | " << setw(14) << s.getName()
                 << " | " << setw(10) << s.getDepartment()
                 << " | " << setw(4) << s.getYear()
                 << " | " << setw(4) << fixed << setprecision(1) << s.getCGPA()
                 << " |\n";
            found = true;
        }
    }

    cout << "+------------+----------------+------------+------+------+\n";

    if (!found) 
    {
        cout << "No students found for this department.\n";
    }

    waitForEnter();
}

void StudentManager::filterByCGPAThreshold() const {
    float threshold;
    cout << "Enter minimum CGPA: ";
    cin >> threshold;
    cin.ignore();

    bool found = false;

    cout << "\nFiltered Students (CGPA >= " << threshold << ")\n";

    cout << "\n+------------+----------------+------------+------+------+\n";
    cout << "| Roll No    | Name           | Department | Year | CGPA |\n";
    cout << "+------------+----------------+------------+------+------+\n";

    for (const auto& s : students) 
    {
        if (s.getCGPA() >= threshold) 
        {
            cout << "| " << left << setw(10) << s.getRollNumber()
                 << " | " << setw(14) << s.getName()
                 << " | " << setw(10) << s.getDepartment()
                 << " | " << setw(4) << s.getYear()
                 << " | " << setw(4) << fixed << setprecision(1) << s.getCGPA()
                 << " |\n";
            found = true;
        }
    }

    cout << "+------------+----------------+------------+------+------+\n";

    if (!found) 
    {
        cout << "No students found with CGPA above threshold.\n";
    }

    waitForEnter();
}

void StudentManager::exportReport() const 
{
    ofstream file("../data/report.txt");

    if (!file) {
        cout << "Error: Could not create report file.\n";
        return;
    }

    file << "+------------+----------------+------------+------+------+\n";
    file << "| Roll No    | Name           | Department | Year | CGPA |\n";
    file << "+------------+----------------+------------+------+------+\n";

    for (const auto& s : students) 
    {
        file << "| " << left << setw(10) << s.getRollNumber()
             << " | " << setw(14) << s.getName()
             << " | " << setw(10) << s.getDepartment()
             << " | " << setw(4) << s.getYear()
             << " | " << setw(4) << fixed << setprecision(1) << s.getCGPA()
             << " |\n";
    }

    file << "+------------+----------------+------------+------+------+\n";

    file.close();
    cout << "Student report exported to data/report.txt\n";
}

void StudentManager::showStatistics() const 
{
    if (students.empty()) {
        cout << "No students available for statistics.\n";
        waitForEnter();
        return;
    }

    int total = students.size();
    float sumCGPA = 0.0;
    float maxCGPA = students[0].getCGPA();
    float minCGPA = students[0].getCGPA();

    for (const auto& s : students) 
    {
        float c = s.getCGPA();
        sumCGPA += c;
        if (c > maxCGPA) maxCGPA = c;
        if (c < minCGPA) minCGPA = c;
    }

    float avgCGPA = sumCGPA / total;

    cout << "\n----- Student Statistics -----\n";
    cout << "Total Students : " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average CGPA   : " << avgCGPA << endl;
    cout << "Highest CGPA   : " << maxCGPA << endl;
    cout << "Lowest CGPA    : " << minCGPA << endl;

    waitForEnter();
}
