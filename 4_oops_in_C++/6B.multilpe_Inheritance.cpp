// Multiple Inheritance: one derived class inherits from two base classes.
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int rollNo;

public:
    void setRollNo(int rollNo) {
        this->rollNo = rollNo;
    }

    void displayRollNo() const {
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Employee {
protected:
    int employeeId;

public:
    void setEmployeeId(int employeeId) {
        this->employeeId = employeeId;
    }

    void displayEmployeeId() const {
        cout << "Employee ID: " << employeeId << endl;
    }
};

class Intern : public Student, public Employee {
private:
    string internName;

public:
    void setInternName(string name) {
        internName = name;
    }

    void displayDetails() const {
        cout << "Intern Name: " << internName << endl;
        displayRollNo();
        displayEmployeeId();
    }
};

int main() {
    Intern intern;

    intern.setInternName("Ayush Shinde");
    intern.setRollNo(234);
    intern.setEmployeeId(101);
    intern.displayDetails();

    return 0;
}