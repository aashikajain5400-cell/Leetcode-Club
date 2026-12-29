// DATE: 21/12/2026
// PROBLEM: 4125. Find the Mirror Exception
// LINK: https://leetcode.com/problems/find-the-mirror-exception/
//
// PROBLEM STATEMENT:
// You are given an integer array nums.
//
// An integer in nums is a Mirror Exception if reversing its digits
// (ignoring leading zeros) produces an integer that is not in nums.
//
// Return the value of the Mirror Exception, or -1 if none exists.
//
// It is guaranteed that at most one distinct value in nums is a
// Mirror Exception, even if it appears multiple times.
//
// Example 1:
// Input: nums = [19,18,18,18,91]
// Output: 18
// Explanation:
// The distinct integers are 18, 19, and 91.
// Reverse of 19 is 91, which is present.
// Reverse of 91 is 19, which is present.
// Reverse of 18 is 81, which is not present.
// Therefore, 18 is the Mirror Exception.
//
// Example 2:
// Input: nums = [7]
// Output: -1
// Explanation:
// Reverse of 7 is 7, which is present.
// Therefore, no Mirror Exception exists.
//
// INSIGHTS:
// 1. Store all array elements in an unordered_set for fast lookup.
// 2. Reverse each distinct number digit by digit.
// 3. If the reversed number is absent from the set, return the original number.
// 4. Leading zeros disappear automatically when reversing into an integer.
// 5. Time Complexity: O(n * d), where d is the number of digits.
// 6. Space Complexity: O(n).

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int reverseNumber(int num) {
    int rev = 0;
    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    return rev;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    unordered_set<int> st;

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        st.insert(nums[i]);
    }

    for (int x : st) {
        int rev = reverseNumber(x);

        if (st.find(rev) == st.end()) {
            cout << x;
            return 0;
        }
    }

    cout << -1;
    return 0;
}