#include "Student.h"
#include<iostream>
using namespace std;

Student::Student (string n, int h,float a){
    name=n;
    studyHours=h;
    attendance=a;

}
void Student::displayInfo(){
    cout<<"Name is : "<<name<<endl;
    cout<<"studyHours :" <<studyHours<<endl;
    cout<<"attendence :"<<attendance<<endl;
}
void Student::setName(string n){
    name =n;
}


void Student::Setstudyhours(int h){
    studyHours = h;
}

void Student::SetAttendance(float a){
    attendance = a;
}

string Student::getname(){
    return name;
}

int Student::getstudyHours(){
    return studyHours;
}

float Student::getAttendance(){
    return attendance;
}
