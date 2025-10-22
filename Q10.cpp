
/*

create a base class shape with a pure virtual function area().
derive circle and square classes and implement area().
explain why abstract classes are useful in large-scale software design.

*/

#include <iostream>
using namespace std;

// base class with pure virtual function
class shape {
public:
    // pure virtual function makes this an abstract class
    virtual double area() = 0;

    // virtual function for displaying type
    virtual void display() {
        cout << "this is a shape" << endl;
    }
};

// derived class circle
class circle : public shape {
private:
    double radius;

public:
    circle(double r) {
        radius = r;
    }

    double area() {
        return 3.14159 * radius * radius;
    }

    void display() {
        cout << "circle area: " << area() << endl;
    }
};

// derived class square
class square : public shape {
private:
    double side;

public:
    square(double s) {
        side = s;
    }

    double area() {
        return side * side;
    }

    void display() {
        cout << "square area: " << area() << endl;
    }
};

int main() {
    shape *s1;
    circle c(5);
    square sq(4);

    s1 = &c;
    s1->display();

    s1 = &sq;
    s1->display();

    return 0;
}


