// Dynamic Array Implementation in C++
#include <iostream>

#include <vector>
using namespace std;

int main() {
    vector<int> dynamicArray;

    // Adding elements to the dynamic array
    dynamicArray.push_back(10);
    dynamicArray.push_back(20);
    dynamicArray.push_back(30);

    cout << "Dynamic Array Elements: ";
    for (int i = 0; i < dynamicArray.size(); ++i) {
        cout << dynamicArray[i] << " ";
    }
    cout << endl;

    // Removing the last element
    dynamicArray.pop_back();

    cout << "After removing the last element: ";
    for (int i = 0; i < dynamicArray.size(); ++i) {
        cout << dynamicArray[i] << " ";
    }
    cout << endl;

    return 0;
}