// Inheritance: properties and methods of a base class are inherited by a derived class.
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
        cout << "Person constructor called" << endl;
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
        cout << "Student constructor called" << endl;
    }

    void getInfo() const {
        displayPerson();
        cout << "Roll number: " << rollNo << endl;
    }
};

int main() {
    Student s1("Ayush Shinde", 23, 234);
    s1.getInfo();

    return 0;
}