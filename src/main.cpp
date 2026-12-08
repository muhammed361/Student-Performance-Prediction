
#include <iostream>
#include <vector>
#include "Student.h"

using namespace std;

int main() {

    
    Student ob1("Muhammed", 45, 50);

    // Update first student information
    ob1.setName("Bilal");
    ob1.Setstudyhours(60);
    ob1.SetAttendance(85);
    vector<Student> students;

    
    students.push_back(ob1);

    
    Student ob2("Ahmad", 40, 70);

    
    students.push_back(ob2);

    
    cout << "Number of students: "
         << students.size() << endl;

    
    for (Student s : students) {
    s.displayInfo();
    }
    return 0;
    }

