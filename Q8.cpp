/*create a program to demonstrate function overloading and overriding.
show how compile-time and run-time polymorphism differ.
explain when each is useful in real-world applications.
*/

#include <iostream>
using namespace std;

class shape {
public:
    // function overloading = compile time polymorphism
    // same function name but different number or types of parameters

    void area(int s) {
        cout << "area of square is: " << s * s << endl;
    }

    void area(int l, int b) {
        cout << "area of rectangle is: " << l * b << endl;
    }

    // function overriding = run time polymorphism using virtual keyword
    virtual void display() {
        cout << "this is base class shape" << endl;
    }
};

class derived : public shape {
public:
    void display() {
        cout << "this is derived class shape" << endl;
    }
};

int main() {
    shape s;
    derived d;

    // function overloading (compile time)
    s.area(5);      // calls area with one argument
    s.area(5, 10);  // calls area with two arguments

    // function overriding (run time)
    shape *ptr;     // base class pointer
    ptr = &d;       // pointing to derived class object
    ptr->display(); // calls derived class function at runtime

    return 0;
}




