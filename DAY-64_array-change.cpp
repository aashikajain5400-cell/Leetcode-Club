// DATE: 15/12/2026
// PROBLEM LINK: https://leetcode.com/problems/array-change/

// PROBLEM STATEMENT:
// You are given a 0-indexed array nums that consists of n distinct positive integers.
// Apply m operations to this array, where in the ith operation you replace
// the number operations[i][0] with operations[i][1].
//
// It is guaranteed that in the ith operation:
// 1. operations[i][0] exists in nums.
// 2. operations[i][1] does not exist in nums.
//
// Return the array obtained after applying all the operations.
//
// Example 1:
// Input: nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
// Output: [3,2,7,1]
//
// Example 2:
// Input: nums = [1,2], operations = [[1,3],[2,1],[3,2]]
// Output: [2,1]
//
// INSIGHTS:
// 1. Use an unordered_map to store each element and its index.
// 2. For every operation, find the index of oldValue.
// 3. Replace nums[index] with newValue.
// 4. Erase oldValue from the map and store newValue with the same index.
// 5. This avoids searching the array repeatedly.

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        mp[nums[i]] = i;
    }

    int m;
    cin >> m;

    vector<vector<int>> operations(m, vector<int>(2));

    for (int i = 0; i < m; i++) {
        cin >> operations[i][0] >> operations[i][1];
    }

    for (auto &op : operations) {
        int oldValue = op[0];
        int newValue = op[1];

        int index = mp[oldValue];

        nums[index] = newValue;

        mp.erase(oldValue);
        mp[newValue] = index;
    }

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}