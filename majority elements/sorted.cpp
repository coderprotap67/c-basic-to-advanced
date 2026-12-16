// pair sum return pair in sorted array with target sum

#include <iostream>
#include <vector>
using namespace std;

vector<int> PairSum(vector<int> nums, int target) {
    vector<int> ans;

    int i = 0;
    int j = nums.size() - 1;

    while (i < j) {
        int pairSum = nums[i] + nums[j];

        if (pairSum > target) {
            j--;
        } else if (pairSum < target) {
            i++;
        } else {
            ans.push_back(i);
            ans.push_back(j);
            break;
        }
    }

    return ans;
}

int main() {
    vector<int> nums = {2, 7, 11, 15};

    int target = 9;

    vector<int> ans = PairSum(nums, target);

    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}