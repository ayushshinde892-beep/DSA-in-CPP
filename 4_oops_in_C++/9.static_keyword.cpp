// Static keyword: static members belong to the class, not individual objects.
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;

public:
    static int totalStudents;

    Student(string name) {
        this->name = name;
        totalStudents++;
    }

    void display() const {
        cout << "Name: " << name << endl;
    }

    static void showTotalStudents() {
        cout << "Total students: " << totalStudents << endl;
    }
};

// Static member variable must be initialized outside the class.
int Student::totalStudents = 0;

int main() {
    Student student1("Ayush");
    Student student2("Neha");

    student1.display();
    student2.display();

    // Static function can be called using the class name.
    Student::showTotalStudents();

    return 0;
}