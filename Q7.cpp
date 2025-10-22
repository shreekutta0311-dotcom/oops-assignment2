/*Implement all sorting algorithm (Bubble Sort, Insertion Sort, or Selection Sort)
using OOP concepts. Use a class and methods for sorting, displaying, and
inputting data. Explain why object-oriented design improves modularity here.*/
#include <iostream>
using namespace std;

class Sort {
private:
    int arr[50];
    int n;

public:
    // Function to input array elements
    void getData() {
        cout << "Enter number of elements: ";
        cin >> n;
        cout << "Enter " << n << " elements:"<< endl;
        for (int i = 0; i < n; i++)
            cin >> arr[i];
    }

    // Function to display array elements
    void display() {
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    // Bubble Sort
    void bubbleSort() {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
        cout << "Array sorted using Bubble Sort:"   <<endl;
        display();
    }

    // Insertion Sort
    void insertionSort() {
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
        cout << "Array sorted using Insertion Sort:"   <<endl;
        display();
    }

    // Selection Sort
    void selectionSort() {
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIndex])
                    minIndex = j;
            }
            int temp = arr[minIndex];
            arr[minIndex] = arr[i];
            arr[i] = temp;
        }
        cout << "Array sorted using Selection Sort:"<<endl;
        display();
    }
};

int main() {
    Sort s;
    s.getData();

    cout << "Original Array: "<<endl;
    s.display();

    s.bubbleSort();
    s.insertionSort();
    s.selectionSort();

    return 0;
}
