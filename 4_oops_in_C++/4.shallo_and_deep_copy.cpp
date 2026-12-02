#include <iostream>
#include <string>

using namespace std;

// Shallow copy: the default copy constructor copies the pointer itself.
class ShallowStudent {
public:
    string name;
    double *cgpaPtr;

    ShallowStudent(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double(cgpa);
    }

    void getInfo() const {
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
};

// Deep copy: the custom copy constructor creates separate memory.
class DeepStudent {
public:
    string name;
    double *cgpaPtr;

    DeepStudent(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double(cgpa);
    }

    DeepStudent(const DeepStudent &obj) {
        name = obj.name;
        cgpaPtr = new double(*obj.cgpaPtr);
    }

    void getInfo() const {
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }

    ~DeepStudent() {
        delete cgpaPtr;
    }
};

int main() {
    cout << "--- Shallow Copy ---" << endl;
    ShallowStudent shallow1("Ayush", 8.9);
    ShallowStudent shallow2 = shallow1;

    *shallow2.cgpaPtr = 9.2;
    cout << "Original: ";
    shallow1.getInfo();
    cout << "Copied:   ";
    shallow2.getInfo();

    cout << "\n--- Deep Copy ---" << endl;
    DeepStudent deep1("Ayush", 8.9);
    DeepStudent deep2(deep1);

    *deep2.cgpaPtr = 9.2;
    cout << "Original: ";
    deep1.getInfo();
    cout << "Copied:   ";
    deep2.getInfo();

    return 0;
}