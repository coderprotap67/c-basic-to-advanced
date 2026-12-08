// find the maximum element in an array using dynamic memory allocation in C++
#include <iostream>



using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    // Dynamic memory allocation
    int* arr = new int[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Find the maximum element
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    cout << "The maximum element is: " << max << endl;

    // Deallocate memory
    delete[] arr;

    return 0;
}