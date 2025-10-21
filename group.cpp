#include <iostream>
#include "group.h"
#include "student.h"
using namespace std;

Grupa::Grupa() {}

Grupa::Grupa(string groupName, string specialization) {
    this->groupName = groupName;
    this->specialization = specialization;
}

void Grupa::setGroupName(string groupName) { this->groupName = groupName; }
string Grupa::getGroupName() { return groupName; }

void Grupa::setSpecialization(string specialization) { this->specialization = specialization; }
string Grupa::getSpecialization() { return specialization; }

void Grupa::addStudent(Student* student) {
    students.push_back(student);
}

void Grupa::outputStudent() {
    cout << "GroupName: " << groupName << endl << "Specialization: " << specialization << endl;
    for (size_t i = 0; i < students.size(); i++) {
        cout << "Student " << i + 1 << ": " << *students[i] << endl;
    }
	cout << endl;
}
void Grupa::clearStudents() {
    for (size_t i = 0; i < students.size(); i++) {
        delete students[i];
    }
}

ostream& operator<<(ostream& os, const Grupa& grupa) {
    os << "GroupName: " << grupa.groupName << endl << "Specialization: " << grupa.specialization << endl;
    for (size_t i = 0; i < grupa.students.size(); i++) {
        os << "Student " << i + 1 << ": " << *grupa.students[i] << endl;
    }
    return os;
}

Grupa::~Grupa() {
	
}