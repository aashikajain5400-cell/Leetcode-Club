// DATE: 14/12/2026
// PROBLEM LINK: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
// PROBLEM STATEMENT:
// You are given an integer array nums.
//
// You must replace exactly one element in the array with any integer value
// in the range [-10^5, 10^5] (inclusive).
//
// After performing this single replacement, determine the maximum possible
// product of any three elements at distinct indices from the modified array.
//
// Return an integer denoting the maximum product achievable.
//
// INSIGHTS:
// 1. Sort the array to access its smallest and largest elements.
// 2. Try replacing one element with +100000 and -100000.
// 3. Check all four combinations of two existing elements and replacement value.
// 4. Return the maximum product among all possibilities.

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

    sort(nums.begin(), nums.end());

    long long x = 100000;

    long long a = 1LL * nums[n - 1] * nums[n - 2] * x;
    long long b = 1LL * nums[0] * nums[1] * x;
    long long c = 1LL * nums[0] * nums[n - 1] * (-x);
    long long d = 1LL * nums[n - 1] * nums[n - 2] * (-x);

    cout << max({a, b, c, d});

    return 0;
}