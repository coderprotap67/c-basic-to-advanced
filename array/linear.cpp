// linear search algorithm implementation in C++20
#include <iostream>
using namespace std;

int linearSearch(int arr [], int sz, int target){

    for (int i = 0; i < sz; i++){
        if (arr[i] == target){
            cout << "element found at index :" << i << endl;
            return i;
        }
    }

    cout << "element not found" << endl;
    return -1;
}

int main (){
    
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int size = 7;
    linearSearch(arr, size, 6);
    return 0;
}