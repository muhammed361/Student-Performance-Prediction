
#include <iostream>
#include <vector>
#include "Student.h"

using namespace std;

int main() {

    // Create first student
    Student ob1("Muhammed", 45, 50);

    // Update first student information
    ob1.setName("Bilal");
    ob1.Setstudyhours(60);
    ob1.SetAttendance(85);

    // Create vector
    vector<Student> students;

    // Add first student
    students.push_back(ob1);

    // Create second student
    Student ob2("Ahmad", 40, 70);

    // Add second student
    students.push_back(ob2);

    // Display number of students
    cout << "Number of students: "
         << students.size() << endl;

    // Display all students
    for (Student s : students) {
    s.displayInfo();
    }
    return 0;
    }

