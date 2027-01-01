
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int majorityElement(vector<int>& nums) {
    int n = nums.size();
    unordered_map<int, int> mp;

    // Step 1: Count frequency
    for (int i = 0; i < n; i++) {
        mp[nums[i]]++;
    }

    // Step 2: Find majority element
    for (int i = 0; i < n; i++) {
        if (mp[nums[i]] > n / 2) {
            return nums[i];
        }
    }

    return -1;
}

int main() {
    vector<int> nums = {4, 2, 4, 4, 4, 2};

    cout << majorityElement(nums) << endl;

    return 0;
}
