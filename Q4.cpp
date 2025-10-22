/*Implement a program demonstrating multilevel inheritance. For example: Person
→ Employee → Manager. Show how data and functions are passed through the
inheritance chain. Explain why access specifiers matter here.*/
#include <iostream>
#include <string>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int age;

public:
    void getPersonData(string n, int a) {
        name = n;
        age = a;
    }

    void showpersondata() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

//derived Class (inherits from Person) 
class Employee : public Person {
protected:
    int empID;
    string department;

public:
    void getemployeedata(int id, string dept) {
        empID = id;
        department = dept;
    }

    void showemployeedata() {
        cout << "Employee ID: " << empID << endl;
        cout << "Department: " << department << endl;
    }
};

//derived Class (inherits from Employee) 
class Manager : public Employee {
private:
    int teamsize;

public:
    void getmanagerdata(int size) {
        teamsize = size;
    }

    void showManagerData() {
        // Displaying the data from Person and Employee classes
        showpersondata();
        showemployeedata();
        cout << "Team Size: " << teamsize << endl;
    }
};


int main() {
    Manager m;

    // Input data for Person, Employee, and Manager
    m.getPersonData("Sadhana", 25);
    m.getemployeedata(101, "Software Development");
    m.getmanagerdata(8);

    cout << " Manager Details "<< endl;
    m.showManagerData();

    return 0;
}
