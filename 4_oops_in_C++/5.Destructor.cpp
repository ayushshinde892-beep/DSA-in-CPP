#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    string name;
    double *cgpaPtr;

    Student(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    // Deep copy: allocate separate memory for the copied CGPA.
    Student( Student &obj) {
        name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *(obj.cgpaPtr);
    }

    // Destructor: automatically releases heap memory when an object is destroyed.
    ~Student() {
        cout << "Destructor called for " << name << endl;
        delete cgpaPtr;
    }

    void getinfo()  {
        cout << "name : " << name << endl;
        cout << "cgpa : " << *cgpaPtr << endl;
    }
};

int main() {
    Student s1("AYUSH SHINDE", 8.9);
    s1.getinfo();
    
    Student s2(s1);
    *(s2.cgpaPtr) =9.2;
    s2.name = "NEHA KUMAR";
    s2.getinfo();

    return 0;
}