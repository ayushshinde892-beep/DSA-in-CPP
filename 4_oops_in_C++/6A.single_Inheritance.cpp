// Single Inheritance: one derived class inherits from one base class.
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }

    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int rollNo;

public:
    Student(string name, int age, int rollNo)
    : Person(name, age) {
        this->rollNo = rollNo;
    }

    void displayStudent() const {
        displayPerson();
        cout << "Roll Number: " << rollNo << endl;
    }
};

int main() {
    Student student("Ayush Shinde", 23, 234);
    student.displayStudent();

    return 0;
}