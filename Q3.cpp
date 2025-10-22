/*Write a program to demonstrate single inheritance. Create a base class Shape
and a derived class Rectangle. Include methods to calculate area and perimeter.
Explain why inheritance is preferred over writing separate classes for each shape.*/
#include <iostream>
using namespace std;

class Shape {
protected:
   int length;
    int breadth;

public:
    // Fn to input the dimensions
    void getdata(int l, int b) {
        length = l;
        breadth = b;
    }
};

    //  derived class
class rectangle : public Shape {
public:
    // Fnction to calculate area
    int area() {
        return length * breadth;
    }

    // function to calculate perimeter
    int perimeter() {
        return 2 * (length + breadth);
    }

    // function to display results
    void display() {
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

int main() {
    rectangle rect;
    int l, b;

    cout << "Enter length and breadth of rectangle: ";
    cin >> l >> b;

    rect.getdata(l, b);
    rect.display();

    return 0;
}
