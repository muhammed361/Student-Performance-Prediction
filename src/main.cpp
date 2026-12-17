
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

    Student ob1("Muhammed", 45, 50);

    ob1.setName("Bilal");
    ob1.Setstudyhours(60);
    ob1.SetAttendance(85);

    // Create vector
    vector<Student> students;

    students.push_back(ob1);

    Student ob2("Ahmad", 40, 70);

    students.push_back(ob2);

    // Display number of students
    cout << "Number of students: "
         << students.size() << endl;

    /* Display students information
    for (Student s : students) {
        s.displayInfo();
    }*/

    // Calculate total study hours
    for (int i = 0; i < students.size(); i++) {
        totalHours += students[i].getstudyHours();
    }

    cout << "Total study hours: "
         << totalHours << endl;

    // Calculate average studyhours
    average = static_cast<float>(totalHours) / students.size();

    cout << "Students average study hours: "
         << average << endl;

    // Calculate total attendance
    for (int i = 0; i < students.size(); i++) {
        totalAttendance += students[i].getAttendance();
    }

    cout << "Total attendance: "
         << totalAttendance << endl;

    // **calculate average attendance
    averageAttendance = totalAttendance / students.size();

    cout << "Average attendance: "
         << averageAttendance << "%" << endl;

    // Display student list
cout << "\nChoose a student:\n";

for (int i = 0; i < students.size(); i++) {
    cout << i + 1 << ". " << students[i].getname() << endl;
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
}

