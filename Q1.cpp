/*Q1. Create a class that behaves like a simple list in Python. It should support adding,

removing, displaying, and getting the size of the list. Explain why you used con-
structors and any operator overloading (if used).*/
#include <iostream>
using namespace std;    
class simplelist {
private:
int arr[100];
int len; // to keep track of the number of elements
public:     
simplelist() {
len=0;// Constructor to initialize length to 0
cout << "Simplelist created." << endl;
}   
//method to add an element to the list
void add(int value) {
if(len < 100) {
    arr[len]=value;
    len++;
}
else {
    cout << "list is full!" << endl;
}
}
//method to remove an element from the list
void remove(int value) {
    bool found = false; 
for(int i=0; i<len; i++) {
    if(arr[i]==value) {
        for(int j=i; j<len-1; j++) {
            arr[j]=arr[j+1];
        }
        len--;
        found = true;
        break;
    }
}
if(!found) {
    cout << "Value not found in the list!" << endl;
}
}   

//method to display the elements of the list
void display() {  
    cout<<"list conetnts : "<<endl;
for(int i=0; i<len; i++) {
    cout<<arr[i]<<" "<<endl;
}  
}  
//method to get the size of the list   
int size() {
    return len;
}
//operator overloading to access elements by index
int operator[](int index) {
    if(index >= 0 && index < len) {
        return arr[index];
    }
    else {
        cout << "Index out of bounds!" << endl;
        return -1; // return an invalid value
    }
}
};
int main() {
simplelist list; // Creating an object of simplelist  
list.add(10); // Adding elements to the list
list.add(2);    
list.add(30);
list.add(4);    
list.add(50);
list.display(); // Displaying the list
cout << "Size of the list: " << list.size() << endl; // Getting the size of the list
list.remove(2); // Removing an element from the list
list.display(); // Displaying the list again
cout << "Element at index 1: " << list[1] << endl; // Accessing element by index
return 0;
}
