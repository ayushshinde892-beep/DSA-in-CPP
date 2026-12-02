#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <deque>
#include <list>
#include <array>
#include <utility>
#include <numeric>
#include <unordered_map>
#include <unordered_set>

using namespace std;

class Teacher{
    //properties
public:
    string name;
    string dept;
    string subject;
    
    // setter 
    void setsalary(int s){
        salary = s;
    }
    
    //getter
    double getsalary(){
        return salary;
    }


    //methods /member functions
    void changeDept(string newDept){
        dept = newDept;
    }
    private:
    float salary;
    
};

class student{
public:
  string name;
  int rollno ;
  int age ;

};




int main() {
    
    Teacher t1;
    t1.name = "ayush";
    t1. dept = "IT";
    t1.subject = "ADSA";
    t1.setsalary(20000);
    
    cout << t1.getsalary() << endl;
    cout << t1.name << endl;
    return 0;
}