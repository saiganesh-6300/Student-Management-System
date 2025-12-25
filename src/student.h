#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student 
{
private:
    string rollNumber;
    string name;
    string department;
    int year;
    float cgpa;

public:
    Student();
    void input();
    void display() const;
    float getCGPA() const;
    string toFileString() const;
    string getRollNumber() const;
    void fromFileString(const string& line);
    string getName() const;
    string getDepartment() const;
    int getYear() const;
    void inputWithoutRoll();
    void setRollNumber(const string& roll);
    void setName(const string& n);
    void setDepartment(const string& d);
    void setYear(int y);
    void setCGPA(float c);

};

#endif

