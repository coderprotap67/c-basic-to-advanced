// array syntax
#include <iostream>
using namespace std;

int main(){
    int marks[5] = {44, 55, 66, 77, 88};
    marks[0] = 99; //changing the value of marks when we need to change the value of an array we can use the index of the array to change the value of that index
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    cout << marks[4] << endl;
    return 0;
}