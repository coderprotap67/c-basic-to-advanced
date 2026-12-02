// reverse an array using two pointer approach

#include <iostream>
using namespace std;

void reverseArray(int arr[], int sz){

    int start = 0; int end = sz - 1;

    while(start < end){

        swap(arr[start] , arr[end]);
        start++;
        end--;
    }
}
int main (){

    int arr[] = {44, 42, 53, 12, 34, 23};
    int sz = 6;

    reverseArray(arr, sz);

    for (int i = 0; i < sz; i++){
        cout << arr[i] << " ";
    }
    
    cout << endl;
    return 0;
}