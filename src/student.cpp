#include "Student.h"
#include <iostream>
#include <sstream>
using namespace std;

string Student::toFileString() const 
{
    stringstream ss;
    ss << rollNumber << "|" << name << "|" << department
       << "|" << year << "|" << cgpa;
    return ss.str();
}

void Student::fromFileString(const string& line) 
{
    stringstream ss(line);
    string temp;

    getline(ss, rollNumber, '|');
    getline(ss, name, '|');
    getline(ss, department, '|');

    getline(ss, temp, '|');
    year = stoi(temp);

    getline(ss, temp, '|');
    cgpa = stof(temp);
}

Student::Student() 
{
    year = 0;
    cgpa = 0.0;
}

void Student::input() 
{
    string temp;

    cout << "Enter Roll Number: ";
    getline(cin, rollNumber);

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Department: ";
    getline(cin, department);

    cout << "Enter Year: ";
    getline(cin, temp);
    year = stoi(temp);

    cout << "Enter CGPA: ";
    getline(cin, temp);
    cgpa = stof(temp);
}

void Student::display() const 
{
    cout << "\nRoll No: " << rollNumber
         << "\nName: " << name
         << "\nDepartment: " << department
         << "\nYear: " << year
         << "\nCGPA: " << cgpa << endl;
}
string Student::getRollNumber() const 
{
    return rollNumber;
}
float Student::getCGPA() const 
{
    return cgpa;
}
string Student::getName() const 
{
    return name;
}

string Student::getDepartment() const 
{
    return department;
}

int Student::getYear() const 
{
    return year;
}
void Student::setName(const string& n) 
{
    name = n;
}

void Student::setDepartment(const string& d) 
{
    department = d;
}

void Student::setYear(int y) 
{
    year = y;
}

void Student::setCGPA(float c) 
{
    cgpa = c;
}

void Student::setRollNumber(const string& roll) 
{
    rollNumber = roll;
}

void Student::inputWithoutRoll() 
{
    string temp;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Department: ";
    getline(cin, department);

    cout << "Enter Year: ";
    getline(cin, temp);
    year = stoi(temp);

    cout << "Enter CGPA: ";
    getline(cin, temp);
    cgpa = stof(temp);
}
