// DATE: 26/12/2026
// PROBLEM: 1961. Check If String Is a Prefix of Array
// LINK: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
//
// PROBLEM STATEMENT:
// Given a string s and an array of strings words, determine whether
// s is a prefix string of words.
//
// A string s is a prefix string of words if s can be made by
// concatenating the first k strings in words for some positive k
// no larger than words.length.
//
// Return true if s is a prefix string of words, or false otherwise.
//
// Example 1:
// Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
// Output: true
// Explanation: s can be made by concatenating "i", "love",
// and "leetcode" together.
//
// Example 2:
// Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
// Output: false
// Explanation: It is impossible to make s using a prefix of words.
//
// INSIGHTS:
// 1. Start concatenating words from the beginning.
// 2. After each concatenation, compare the result with s.
// 3. If both strings become equal, return true.
// 4. If the concatenated string becomes longer than s, return false.
// 5. If all words are checked without a match, return false.
// 6. Time Complexity: O(n * L), where L is the maximum string length.
// 7. Space Complexity: O(|s|).

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string s;
    int n;
    cin >> s >> n;

    vector<string> words(n);

    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    string ans = "";

    for (int i = 0; i < n; i++) {
        ans += words[i];

        if (ans == s) {
            cout << "true";
            return 0;
        }

        if (ans.size() > s.size()) {
            cout << "false";
            return 0;
        }
    }

    cout << "false";
    return 0;
}