// input in arrys using loops
#include <iostream>
using namespace std;

int main (){

    int size = 5;
    int marks[size];
    for (int i = 0; i < size; i++){
        cout <<"enter the marks of student "<< i + 1 << ": ";
        cin >> marks[i];
    }
    return 0;
}