#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include <vector>
#include "Student.h"
using namespace std;

class StudentManager 
{
private:
    vector<Student> students;

public:
    void addStudent();
    void displayAllStudents() const;
    void loadFromFile();
    void saveToFile() const;
    void searchStudent() const;
    void updateStudent();
    void deleteStudent();
    void waitForEnter() const;
    void filterByDepartment() const;
    void filterByCGPAThreshold() const;
    bool rollExists(const string& roll) const;
    void sortByRollNumber();
    void showStatistics() const;
    void exportReport() const;
    void sortByCGPA();
};
#endif
