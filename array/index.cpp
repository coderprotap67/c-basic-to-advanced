// Find the index number of smallest and largest
#include <iostream>
using namespace std;

int main() {

    int nums[] = {33, 44, 24, -22, 66, 54};
    int size = 6;

    int smallestindex = 0;
    int largestindex = 0;

    for (int i = 1; i < size; i++) {

        if (nums[i] < nums[smallestindex]) {
            smallestindex = i;
        }

        if (nums[i] > nums[largestindex]) {
            largestindex = i;
        }
    }

    // cout << "Smallest Number: " << nums[smallestindex] << endl;
    cout << "Smallest Index: " << smallestindex << endl;

    // cout << "Largest Number: " << nums[largestindex] << endl;
    cout << "Largest Index: " << largestindex << endl;

    return 0;
}
