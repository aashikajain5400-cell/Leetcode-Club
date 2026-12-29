// DATE: 20/12/2026
// PROBLEM: 5. Longest Palindromic Substring
// LINK: https://leetcode.com/problems/longest-palindromic-substring/
//
// PROBLEM STATEMENT:
// Given a string s, return the longest palindromic substring in s.
//
// Example 1:
// Input: s = "babad"
// Output: "bab"
// Explanation: "aba" is also a valid answer.
//
// Example 2:
// Input: s = "cbbd"
// Output: "bb"
//
// INSIGHTS:
// 1. Expand Around Center: Every palindrome expands from its center.
// 2. Check both odd-length (i, i) and even-length (i, i+1) centers.
// 3. Expand while characters match.
// 4. Update the longest substring whenever a larger palindrome is found.
// 5. Time Complexity: O(n^2), Space Complexity: O(1).

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int start = 0, maxLen = 1;

    for (int i = 0; i < s.size(); i++) {
        int left = i, right = i;

        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--;
            right++;
        }

        left = i;
        right = i + 1;

        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--;
            right++;
        }
    }

    cout << s.substr(start, maxLen);
    return 0;
}