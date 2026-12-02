//write a function to calculate sum & product all numbers in a array
#include <iostream>
using namespace std;

void sumAndProduct(int arr[], int sz, int &sum, int &product){
    sum = 0;

    product = 1;

    for (int i = 0; i < sz; i++){
        sum += arr[i];
        product *= arr[i];
    }
}

int main (){

    int arr[] = {44, 42, 53, 12, 34, 23};
    int sz = 6;
    int sum, product;

    sumAndProduct (arr, sz, sum, product);
    cout << " Sum: " << sum << " Product: " << product;
    
    cout << endl;

    return 0;

}