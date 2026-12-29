// DATE: 23/12/2026
// PROBLEM: Score of Two Integers
// LINK:https://leetcode.com/problems/binary-digit-score/
//
// PROBLEM STATEMENT:
// You are given two integers a and b.
//
// Let s1 and s2 be the number of set bits in the binary
// representations of a and b, respectively.
//
// The score of these integers is defined as follows:
// If s1 >= s2, the score is s1 * s2.
// Otherwise, the score is s2 / s1 using integer division.
//
// Return an integer representing the score of a and b.
//
// Example 1:
// Input: a = 14, b = 6
// Output: 6
// Explanation:
// Binary of 14 = "1110", so s1 = 3.
// Binary of 6 = "110", so s2 = 2.
// Score = 3 * 2 = 6.
//
// Example 2:
// Input: a = 5, b = 15
// Output: 2
// Explanation:
// Binary of 5 = "101", so s1 = 2.
// Binary of 15 = "1111", so s2 = 4.
// Score = 4 / 2 = 2.
//
// Example 3:
// Input: a = 10, b = 12
// Output: 4
// Explanation:
// Binary of 10 = "1010", so s1 = 2.
// Binary of 12 = "1100", so s2 = 2.
// Score = 2 * 2 = 4.
//
// Constraints:
// 1 <= a, b <= 100
//
// INSIGHTS:
// 1. Use __builtin_popcount() to count set bits.
// 2. If s1 >= s2, calculate s1 * s2.
// 3. Otherwise, calculate s2 / s1 using integer division.
// 4. Time Complexity: O(1).
// 5. Space Complexity: O(1).

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int s1 = __builtin_popcount(a);
    int s2 = __builtin_popcount(b);

    int ans;

    if (s1 >= s2) {
        ans = s1 * s2;
    } else {
        ans = s2 / s1;
    }

    cout << ans;
    return 0;
}