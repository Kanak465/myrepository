#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        return nums[n/2];
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << obj.majorityElement(nums) << endl;

    return 0;
}