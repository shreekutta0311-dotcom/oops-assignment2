/*Q5. Create a program that demonstrates multiple inheritance. Example: A class
SportsPerson inherits from both Person and Athlete. Explain what ambiguity
arises and how you resolved it using scope resolution or virtual base classes.*/
#include <iostream>
#include <string>
using namespace std;

// Base Class 1 
class Person {
protected:
    string name;
    int age;

public:
    void getPersonData(string n, int a) {
        name = n;
        age = a;
    }

    void showPersonData() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

//Base Class 2 
class Athlete {
protected:
    string sport;
    int ranking;

public:
    void getAthleteData(string s, int r) {
        sport = s;
        ranking = r;
    }

    void showAthleteData() {
        cout << "Sport: " << sport << endl;
        cout << "Ranking: " << ranking << endl;
    }
};

//  Derived Class (inherits from both Person and Athlete)
class SportsPerson : public Person, public Athlete {
public:
    void display() {
        cout << " Sports Person Details: " << endl;
       
        Person::showPersonData();   // scope resolution used to avoid ambiguity
        Athlete::showAthleteData();
    }
};


int main() {
    SportsPerson sp;

    sp.getPersonData("Sadhana", 21);
    sp.getAthleteData("Badminton", 3);

    sp.display();

    return 0;
}
