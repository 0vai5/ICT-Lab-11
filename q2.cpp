#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }

    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }

    virtual void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
private:
    int employeeID;

public:
    void setEmployeeID(int id) {
        employeeID = id;
    }

    void displayInfo() override {
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Employee ID: " << employeeID << endl;
    }
};

class Student : public Person {
private:
    int studentID;

public:
    void setStudentID(int id) {
        studentID = id;
    }

    void displayInfo() override {
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Student ID: " << studentID << endl;
    }
};

int main() {
    Person p;
    Employee e;
    Student s;

    p.setName("Ali");
    p.setAge(30);

    e.setName("Ahmed");
    e.setAge(28);
    e.setEmployeeID(101);

    s.setName("Ovais");
    s.setAge(18);
    s.setStudentID(202);

    cout << "Person Details" << endl;
    p.displayInfo();

    cout << "\nEmployee Details" << endl;
    e.displayInfo();

    cout << "\nStudent Details" << endl;
    s.displayInfo();

    return 0;
}
