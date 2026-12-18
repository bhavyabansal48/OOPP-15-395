#include <iostream>
using namespace std;

class Person {
public:
    void showPerson() {
        cout << "I am a Person" << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "I am a Student" << endl;
    }
};

class CollegeStudent : public Student {
public:
    void showCollege() {
        cout << "I am a College Student" << endl;
    }
};

int main() {
    Student s;
    CollegeStudent c;

    cout << "Single Inheritance:" << endl;
    s.showPerson();
    s.showStudent();

    cout << "\nMultilevel Inheritance:" << endl;
    c.showPerson();
    c.showStudent();
    c.showCollege();

    return 0;
}