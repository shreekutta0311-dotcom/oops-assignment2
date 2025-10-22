/*Q2. Design a class that mimics a dictionary or map functionality — where you
can store key-value pairs, search for a key, and display all pairs. Explain why
encapsulation is important in this implementation.*/
#include <iostream>
#include <string>
using namespace std;

class simpledictionary {
private:
    string keys[100];   // an array to store keys
    string values[100]; // to store corresponding values
    int size;           // to current number of key value pairs

public:
    // Constructor — initializes dictionary as empty
    simpledictionary() {
        size = 0;
        cout << "dictionary created successfully"<<endl;
    }

    // function to add a new key-value pair
    void add(string key, string value) {
        if (size < 100) {
            keys[size] = key;
            values[size] = value;
            size++;
        } else {
            cout << "dictionary is full" << endl;
        }
    }

    // function to search for a key and display its value
    void search(string key) {
        bool found = false;
        for (int i = 0; i < size; i++) {
            if (keys[i] == key) {
                cout << "Value for '" << key << "': " << values[i] << endl;
                found = true;
                break;
            }
        }
        if (!found)
            cout << "key not found." << endl;
    }

    // function to display all key-value pairs
    void display() {
        cout << " dictionary Contents : " << endl;
        for (int i = 0; i < size; i++) {
            cout << keys[i] << " : " << values[i] << endl;
        }
    }

    // function to return number of pairs
    int getsize() {
        return size;
    }
};

int main() {
    simpledictionary dict;

    dict.add("name", "Sadhana");
    dict.add("age", "18");
    dict.add("dept", "SCDS");

    dict.display();
    dict.search("age");
    dict.search("rollno");

    cout << "total pairs: " << dict.getsize()<<endl;

    return 0;
}
