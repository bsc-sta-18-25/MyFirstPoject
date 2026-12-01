#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student(string n, int a) {
        name = n;
        age = a;
    }
    virtual string toString() {
        return name + " " + to_string(age);
    }
};
class GradStudent : public Student {
private:
    string supervisor;

public:
    GradStudent(string n, int a, string s)
        : Student(n, a) {
        supervisor = s;
    
    string toString() override {
        return Student::toString().substr(0, Student::toString().find(' '));
    }
};
int main() {

    Student student1("George", 19);
    GradStudent student2("Peter", 25, "Dr. James");

    cout << "Student: " << student1.toString() << endl;
    cout << "Graduate Student: " << student2.toString() << endl;
    return 0;
}