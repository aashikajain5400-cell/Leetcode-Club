// DATE: 24/12/2026
// PROBLEM: 4006. Count Valid Prefixes
// LINK: https://leetcode.com/problems/count-valid-prefixes/
//
// PROBLEM STATEMENT:
// You are given a binary string s.
//
// A prefix of s is considered valid if its characters can be
// rearranged to form an alternating string.
//
// Return the number of valid prefixes of s.
//
// A string is considered alternating if no two adjacent
// characters are equal.
//
// Example 1:
// Input: s = "00101"
// Output: 3
// Explanation:
// Valid prefixes are:
// "0"     -> Already alternating.
// "001"   -> Can be rearranged into "010".
// "00101" -> Can be rearranged into "01010".
//
// Example 2:
// Input: s = "101"
// Output: 3
// Explanation:
// All prefixes are already alternating.
//
// Constraints:
// 1 <= s.length <= 100
// s consists only of '0' and '1'.
//
// INSIGHTS:
// 1. Count the number of zeros and ones in each prefix.
// 2. An alternating string can have at most one extra zero or one.
// 3. Therefore, abs(zeros - ones) <= 1 is the validity condition.
// 4. Check every prefix and increment the answer if valid.
// 5. Time Complexity: O(n).
// 6. Space Complexity: O(1).

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    string s;
    cin >> s;

    int zero = 0, one = 0, ans = 0;

    for (char ch : s) {
        if (ch == '0') {
            zero++;
        } else {
            one++;
        }

        if (abs(zero - one) <= 1) {
            ans++;
        }
    }

    cout << ans;
    return 0;
}