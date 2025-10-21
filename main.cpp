#include <iostream>
#include "student.h"
#include "group.h"
using namespace std;

int main() {

	Grupa group("KN-323", "Computer Science");
	
	group.addStudent(new Student("Ivan", "Petrenko", "Lubomirich", 1, true));
	group.addStudent(new Student("Mary", "Valentino", "Oleksandrivna", 2, false));
	group.addStudent(new Student("Olga", "Kovalenko", "Igorivna", 3, true));

	cout << group << endl;
	group.outputStudent();

	return 0;
}