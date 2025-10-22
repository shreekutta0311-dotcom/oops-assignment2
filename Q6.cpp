/*Q6. Write a program where two different class objects share data using a friend
function. For example, a class Student and a class Sports share marks and
scores. Explain why the friend function was needed instead of a member function.*/
#include <iostream>
using namespace std;

// class1
class Student {
private:
    int marks;

public:
    void getMarks(int m) {
        marks = m;
    }

    // Declaring the friend function
    friend void showTotal(Student s, class Sports sp);
};
//class2
class Sports {
private:
    int score;

public:
    void getScore(int s) {
        score = s;
    }

    // Declaring the friend function
    friend void showTotal(Student s, Sports sp);
};

// Friend function definition
void showTotal(Student s, Sports sp) {
    int total = s.marks + sp.score;
    cout << "student and sports details:" << endl;
    cout << "Academic Marks: " << s.marks << endl;
    cout << "Sports Score: " << sp.score << endl;
    cout << "Total (Marks + Score): " << total << endl;
}

int main() {
    Student s;
    Sports sport;

    s.getMarks(85);
    sport.getScore(15);

    showTotal(s, sport); // friend function accessing private data

    return 0;
}
