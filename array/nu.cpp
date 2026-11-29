// loops on arrys find smallest and largest number 
#include <iostream>
using namespace std;

int main() {
    int nums[] = {3, 4, 51, 44, -42, 66};
    int size = 6;

    int smallest = INT_MAX; 

    for (int i = 0; i<size; i++){

        if (nums [i] < smallest){

            smallest = nums[i];
        }
    //   smallest = min(nums[i] smallest);
    }
    cout << "smallest = " << smallest << endl;
    return 0;
}