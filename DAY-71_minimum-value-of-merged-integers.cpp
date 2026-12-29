// DATE: 22/12/2026
// PROBLEM: Minimum Value After Merging Elements in Pairs
// LINK: https://leetcode.com/problems/minimum-value-of-merged-integers/description/
//
// PROBLEM STATEMENT:
// You are given an integer array nums of even length n.
//
// You have to merge the elements of nums in pairs by merging nums[0]
// with nums[1], nums[2] with nums[3], and so on, until nums[n-2]
// with nums[n-1].
//
// Return the minimum value among all the resulting merged integers.
//
// To merge two integers, concatenate all the decimal digits of the
// first integer followed by all the decimal digits of the second integer.
//
// Example 1:
// Input: nums = [23,55,42,21]
// Output: 2355
// Explanation:
// Merging 23 and 55 gives 2355.
// Merging 42 and 21 gives 4221.
// Minimum = 2355.
//
// Example 2:
// Input: nums = [34,7,11,11]
// Output: 347
// Explanation:
// Merging 34 and 7 gives 347.
// Merging 11 and 11 gives 1111.
// Minimum = 347.
//
// Example 3:
// Input: nums = [9,20]
// Output: 920
//
// Constraints:
// 2 <= n == nums.length <= 100
// n is even
// 1 <= nums[i] <= 1000
//
// INSIGHTS:
// 1. Process the array two elements at a time.
// 2. Count the digits in the second number.
// 3. Concatenate using first * 10^(digits) + second.
// 4. Keep track of the minimum merged value.
// 5. Time Complexity: O(n).
// 6. Space Complexity: O(1).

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

    int ans = 1000000000;

    for (int i = 0; i < n; i += 2) {
        int second = nums[i + 1];
        int power = 10;

        while (second >= 10) {
            power *= 10;
            second /= 10;
        }

        int merged = nums[i] * power + nums[i + 1];
        ans = min(ans, merged);
    }

    cout << ans;
    return 0;
}