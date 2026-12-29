// DATE: 11/12/2026
// PROBLEM LINK: https://leetcode.com/problems/sum-of-subarray-ranges/
// PROBLEM STATEMENT:
// You are given an integer array nums. The range of a subarray of nums is the difference between the largest and smallest element in the subarray.
// Return the sum of all subarray ranges of nums.
// A subarray is a contiguous non-empty sequence of elements within an array.
//
// Example 1:
// Input: nums = [1,2,3]
// Output: 4
// Explanation: The 6 subarrays of nums are the following:
// [1], range = largest - smallest = 1 - 1 = 0
// [2], range = 2 - 2 = 0
// [3], range = 3 - 3 = 0
// [1,2], range = 2 - 1 = 1
// [2,3], range = 3 - 2 = 1
// [1,2,3], range = 3 - 1 = 2
// So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
//
// Example 2:
// Input: nums = [1,3,3]
// Output: 4
// Explanation: The 6 subarrays of nums are the following:
// [1], range = 3 - 1 = 0
// [3], range = 3 - 3 = 0
// [3], range = 3 - 3 = 0
// [1,3], range = 3 - 1 = 2
// [3,3], range = 3 - 3 = 0
// [1,3,3], range = 3 - 1 = 2
// So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.
//
// Example 3:
// Input: nums = [4,-2,-3,4,1]
// Output: 59
// Explanation: The sum of all subarray ranges of nums is 59.
//
// INSIGHTS:
// 1. Fix each starting index and extend the subarray.
// 2. Maintain the minimum and maximum while extending.
// 3. Add (maximum - minimum) for every subarray.
// 4. Time Complexity: O(n^2), Space Complexity: O(1).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    long long total = 0;

    for (int i = 0; i < n; i++) {
        int mini = nums[i], maxi = nums[i];

        for (int j = i; j < n; j++) {
            mini = min(mini, nums[j]);
            maxi = max(maxi, nums[j]);
            total += maxi - mini;
        }
    }

    cout << total;
    return 0;
}