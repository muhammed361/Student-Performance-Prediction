
#include <iostream>
#include <vector>
#include "Student.h"

using namespace std;

int main() {
       int totalHours=0;
       float average=0;

    
    Student ob1("Muhammed", 45, 50);

    
    ob1.setName("Bilal");
    ob1.Setstudyhours(60);
    ob1.SetAttendance(85);
    //vector

    vector<Student> students;

    
    students.push_back(ob1);

    
    Student ob2("Ahmad", 40, 70);

    
    students.push_back(ob2);

    
    cout << "Number of students: "
         << students.size() << endl;

    
    for (Student s : students) {
    s.displayInfo();
    }
    
    for (int i=0; i<students.size(); i++){
     totalHours += students[i].getstudyHours();
     
    }
    cout<<"total study Hours : "<< totalHours<<endl;
     average = static_cast<float>(totalHours) / students.size();
     cout<<"studnets average : " <<average;
  
    }

