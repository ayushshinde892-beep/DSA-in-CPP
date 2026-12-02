// Hierarchical Inheritance: multiple derived classes inherit from one base class.
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;

public:
    void setName(string name) {
        this->name = name;
    }

    void displayName() const {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
private:
    int rollNo;

public:
    void setRollNo(int rollNo) {
        this->rollNo = rollNo;
    }

    void displayStudent() const {
        displayName();
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Teacher : public Person {
private:
    string subject;

public:
    void setSubject(string subject) {
        this->subject = subject;
    }

    void displayTeacher() const {
        displayName();
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Student student;
    student.setName("Ayush Shinde");
    student.setRollNo(234);

    Teacher teacher;
    teacher.setName("Ravi Kumar");
    teacher.setSubject("C++");

    cout << "Student Details:" << endl;
    student.displayStudent();

    cout << "\nTeacher Details:" << endl;
    teacher.displayTeacher();

    return 0;
}