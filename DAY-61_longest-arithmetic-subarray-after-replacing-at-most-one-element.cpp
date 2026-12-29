// DATE: 12/12/2026
// PROBLEM LINK: https://leetcode.com/problems/longest-arithmetic-subarray-after-replacing-at-most-one-element/
// PROBLEM STATEMENT:
// You are given an integer array nums.
// A subarray is arithmetic if the difference between consecutive elements in the subarray is constant.
// You can replace at most one element in nums with any integer. Then, you select an arithmetic subarray from nums.
// Return an integer denoting the maximum length of the arithmetic subarray you can select.
//
// Example 1:
// Input: nums = [9,7,5,10,1]
// Output: 5
// Explanation:
// Replace nums[3] = 10 with 3. The array becomes [9, 7, 5, 3, 1].
// Select the subarray [9, 7, 5, 3, 1], which is arithmetic because consecutive elements have a common difference of -2.
//
// Example 2:
// Input: nums = [1,2,6,7]
// Output: 3
// Explanation:
// Replace nums[0] = 1 with -2. The array becomes [-2, 2, 6, 7].
// Select the subarray [-2, 2, 6], 7, which is arithmetic.
//
// INSIGHTS:
// 1. Try every possible common difference.
// 2. Check every contiguous subarray for that difference.
// 3. Allow at most one element to be replaced.
// 4. Track the longest valid subarray.
//
// NOTE: Brute-force approach; suitable only for small constraints.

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

    if (n <= 2) {
        cout << n;
        return 0;
    }

    int ans = 2;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long diff = (long long)nums[j] - nums[i];
            int changes = 0;
            int prev = nums[i];
            int len = 1;

            for (int k = i + 1; k < n; k++) {
                long long expected = (long long)prev + diff;

                if (nums[k] == expected) {
                    prev = nums[k];
                } else if (changes == 0) {
                    changes++;
                    prev = (int)expected;
                } else {
                    break;
                }

                len++;
                ans = max(ans, len);
            }
        }
    }

    cout << ans;
    return 0;
}