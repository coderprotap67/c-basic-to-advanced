// write a function to swap max & min numbers in an array
#include <iostream>
using namespace std;

void swapMaxMin(int arr[], int sz){

    int maxIndex = 0;
    int minIndex = 0;

    for (int i =0; i<sz; i++){
        if(arr[i] < arr[maxIndex]){
            maxIndex = i;
        }
        if(arr[i] > arr[minIndex]){
            minIndex = i;
        }
    }
    // Swap the max and min elements
    int temp = arr[maxIndex];
    arr[maxIndex] = arr[minIndex];
    arr[minIndex] = temp;
}
int main (){

    int arr[] = {44, 42, 53, 12, 34, 23};
    int sz =6;

    swapMaxMin(arr, sz);
    
    for (int i = 0; i < sz; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}