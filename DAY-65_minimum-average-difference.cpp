// DATE: 16/12/2026
// REPEAT: LeetCode 2256 - Minimum Average Difference
// PROBLEM LINK: https://leetcode.com/problems/minimum-average-difference/

// PROBLEM STATEMENT:
// You are given a 0-indexed integer array nums of length n.
//
// The average difference of the index i is the absolute difference between
// the average of the first i + 1 elements of nums and the average of the
// last n - i - 1 elements. Both averages should be rounded down to the
// nearest integer.
//
// Return the index with the minimum average difference.
// If there are multiple such indices, return the smallest one.
//
// NOTE:
// 1. The absolute difference of two numbers is the absolute value of their difference.
// 2. The average of n elements is the sum of the n elements divided by n.
// 3. The average of 0 elements is considered to be 0.
//
// Example 1:
// Input: nums = [2,5,3,9,5,3]
// Output: 3
//
// Example 2:
// Input: nums = [0]
// Output: 0
//
// INSIGHTS:
// 1. Calculate the total sum of the array.
// 2. Maintain a prefix sum while traversing the array.
// 3. Calculate leftAvg = prefix / (i + 1).
// 4. Calculate rightAvg = (total - prefix) / (n - i - 1).
// 5. If no elements remain on the right, rightAvg = 0.
// 6. Update the answer whenever a smaller difference is found.

#include <iostream>
#include <vector>
#include <climits>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    long long total = 0;

    for (int x : nums) {
        total += x;
    }

    long long prefix = 0;
    long long mini = LLONG_MAX;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        prefix += nums[i];

        long long leftAvg = prefix / (i + 1);

        long long rightAvg = 0;

        if (i != n - 1) {
            rightAvg = (total - prefix) / (n - i - 1);
        }

        long long diff = abs(leftAvg - rightAvg);

        if (diff < mini) {
            mini = diff;
            ans = i;
        }
    }

    cout << ans;
    return 0;
}