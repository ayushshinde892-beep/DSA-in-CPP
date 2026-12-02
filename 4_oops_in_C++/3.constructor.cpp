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
    float salary;
    
    //non parametrized constructor
    // Teacher(){
    //  //cout << "hi i am constructor";
    //  dept = "cs";
    // }
    
    //parameterized constructor
    Teacher (string name ,string dept,string subject,double salary){
    this->name = name;
    this->dept = dept;
    this->subject = subject;
    this->salary = salary;

    }

    //copy constructor 
    Teacher(Teacher &orgObj){
     this->name = orgObj.name;
     this->dept = orgObj.dept;
     this->subject = orgObj.subject;
     this->salary = orgObj.salary;

    }
    

    
    // setter 
    void setsalary(int s){
        salary = s;
    }
    
    //getter
    double getsalary(){
        return salary;
    }

    void getinfo(){
        cout << "name : "  << name << endl;
        cout << "subject : " << subject << endl;
         cout << "salary : " << salary << endl;
    }

    //methods /member functions
    void changeDept(string newDept){
        dept = newDept;
    }
    private:
    

   
    
};

class student{
public:
  string name;
  int rollno ;
  int age ;

};




int main() {
    
    // Teacher t1;//constructor call
    Teacher t1("ayush","cs","c++",25000);
    Teacher t2(t1); // default copy constructor
    // t1.name = "ayush";
    
    // t1.subject = "ADSA";
    // t1.setsalary(20000);
    //  t1.getinfo();
     t2.getinfo();
    
    // cout << t1.getsalary() << endl;
    // cout << t1.name << endl;
    // cout << t1.dept << endl;//constructor call

    return 0;
}
// 1. Constructor name is the same as the class name.
// 2. It has no return type, not even void.
// 3. It is automatically called when an object is created.
// 4. It can be overloaded.
// 5. It is generally declared public.
// 6. Constructors cannot be virtual.