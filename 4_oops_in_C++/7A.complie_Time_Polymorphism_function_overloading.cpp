// Compile-Time Polymorphism: Function Overloading
#include <iostream>
#include <string>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Calculator calculator;

    cout << "Sum of 10 and 20: " << calculator.add(10, 20) << endl;
    cout << "Sum of 5.5 and 2.5: " << calculator.add(5.5, 2.5) << endl;
    cout << "Sum of 1, 2 and 3: " << calculator.add(1, 2, 3) << endl;

    return 0;
}