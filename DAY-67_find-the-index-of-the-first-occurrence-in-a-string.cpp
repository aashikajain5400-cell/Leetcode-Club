// DATE: 18/12/2026
// PROBLEM LINK: https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

// PROBLEM STATEMENT:
// You are given a string s of length n consisting of lowercase English letters.
//
// Return the smallest index i such that s[i] == s[n - i - 1].
//
// If no such index exists, return -1.
//
// Example 1:
// Input: s = "abcacbd"
// Output: 1
// Explanation: At index i = 1, s[1] and s[5] are both 'b'.
//
// Example 2:
// Input: s = "abc"
// Output: 1
// Explanation: At index i = 1, the two compared positions coincide.
//
// Example 3:
// Input: s = "abcdab"
// Output: -1
// Explanation: No index satisfies the condition.
//
// INSIGHTS:
// 1. Traverse the string from left to right.
// 2. Compare s[i] with s[n - i - 1].
// 3. Return the first index where both characters are equal.
// 4. If no match is found, return -1.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.size();

    for (int i = 0; i < n; i++) {
        if (s[i] == s[n - i - 1]) {
            cout << i;
            return 0;
        }
    }

    cout << -1;
    return 0;
}