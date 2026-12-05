#include <iostream>
#include <vector>
using namespace std;

int main (){
    vector<char> vc = {'a','b','c','d','e'};
    for (char i : vc){
        cout << i << endl;
    }
    return 0;
}