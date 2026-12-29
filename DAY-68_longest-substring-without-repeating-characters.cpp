// DATE: 19/12/2026
// PROBLEM LINK: https://leetcode.com/problems/longest-substring-without-repeating-characters/

// PROBLEM STATEMENT:
// Given a string s, find the length of the longest substring
// without duplicate characters.
//
// Example 1:
// Input: s = "abcabcbb"
// Output: 3
// Explanation: The answer is "abc", with the length of 3.
// "bca" and "cab" are also correct answers.
//
// Example 2:
// Input: s = "bbbbb"
// Output: 1
// Explanation: The answer is "b", with the length of 1.
//
// Example 3:
// Input: s = "pwwkew"
// Output: 3
// Explanation: The answer is "wke", with the length of 3.
// "pwke" is a subsequence, not a substring.
//
// INSIGHTS:
// 1. Use the sliding window technique with two pointers.
// 2. Store the last seen index of every character.
// 3. If a character repeats inside the current window, move left.
// 4. Update the maximum window length at every step.
// 5. Each character is processed once, so time complexity is O(n).

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> last(256, -1);

    int left = 0;
    int ans = 0;

    for (int right = 0; right < s.size(); right++) {
        if (last[s[right]] >= left) {
            left = last[s[right]] + 1;
        }

        last[s[right]] = right;

        ans = max(ans, right - left + 1);
    }

    cout << ans;
    return 0;
}