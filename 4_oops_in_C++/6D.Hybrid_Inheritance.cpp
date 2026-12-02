// Hybrid Inheritance: a combination of two or more inheritance types.
#include <iostream>
#include <string>
using namespace std;

// Base class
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

// Hierarchical level: derived directly from Person
class Student : public Person {
protected:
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
protected:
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

// Multilevel inheritance: Intern derives from Student
class Intern : public Student {
private:
    int durationMonths;

public:
    void setDuration(int durationMonths) {
        this->durationMonths = durationMonths;
    }

    void displayIntern() const {
        displayStudent();
        cout << "Internship Duration: " << durationMonths << " months" << endl;
    }
};

int main() {
    Intern intern;
    intern.setName("Ayush Shinde");
    intern.setRollNo(234);
    intern.setDuration(6);

    Teacher teacher;
    teacher.setName("Ravi Kumar");
    teacher.setSubject("C++");

    cout << "Intern Details:" << endl;
    intern.displayIntern();

    cout << "\nTeacher Details:" << endl;
    teacher.displayTeacher();

    return 0;
}