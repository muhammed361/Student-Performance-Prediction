
#include <iostream>
#include <vector>
#include "Student.h"

using namespace std;

int main() {

    int totalHours = 0;
    float average = 0;
    float totalAttendance = 0;
    float averageAttendance = 0;

    string name;
    int studyHours;
    float attendance;

    // Create vector
    vector<Student> students;

    // Get number of students
    int numberOfStudents;

    cout << "How many students do you want to add? ";
    cin >> numberOfStudents;

    if (numberOfStudents <= 0) {
        cout << "Invalid number of students!" << endl;
        return 0;
    }

    // Enter students information
    for (int i = 0; i < numberOfStudents; i++) {

        cout << "\nEnter student " << i + 1 << " name: ";
        cin >> name;

        cout << "Enter study hours: ";
        cin >> studyHours;

        cout << "Enter attendance: ";
        cin >> attendance;

        // Validate attendance
        while (attendance < 0 || attendance > 100) {
            cout << "Invalid attendance! Enter again: ";
            cin >> attendance;
        }

        // Create student and add to vector
        Student newStudent(name, studyHours, attendance);
        students.push_back(newStudent);
    }

    // Display number of students
    cout << "\nNumber of students: "
         << students.size() << endl;

    // Calculate total study hours
    for (int i = 0; i < students.size(); i++) {
        totalHours += students[i].getstudyHours();
    }

    cout << "Total study hours: "
         << totalHours << endl;

    // Calculate average study hours
    average = static_cast<float>(totalHours) / students.size();

    cout << "Students average study hours: "
         << average << endl;

    // Calculate total attendance
    for (int i = 0; i < students.size(); i++) {
        totalAttendance += students[i].getAttendance();
    }

    cout << "Total attendance: "
         << totalAttendance << endl;

    // Calculate average attendance
    averageAttendance = totalAttendance / students.size();

    cout << "Average attendance: "
         << averageAttendance << "%" << endl;

    // Display student list
    cout << "\nChoose a student:\n";

    for (int i = 0; i < students.size(); i++) {
        cout << i + 1 << ". "
             << students[i].getname() << endl;
    }

    // Get user choice
    int choice;

    cout << "Enter student number: ";
    cin >> choice;

    // Display selected student
    if (choice >= 1 && choice <= students.size()) {
        students[choice - 1].displayInfo();
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
