// single number
#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num; // XOR operation
    }
    return result;
}
int main() {
    vector<int> nums = {4, 1, 2, 1, 2};
    int uniqueNumber = singleNumber(nums);
    cout << "The single number is: " << uniqueNumber << endl;
    return 0;
}