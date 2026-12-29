// DATE: 28/12/2026
// PROBLEM: 258. Add Digits
// LINK: https://leetcode.com/problems/add-digits/
//
// PROBLEM STATEMENT:
// Given an integer num, repeatedly add all its digits until the
// result has only one digit, and return it.
//
// Example 1:
// Input: num = 38
// Output: 2
// Explanation:
// 38 -> 3 + 8 = 11
// 11 -> 1 + 1 = 2
//
// Example 2:
// Input: num = 0
// Output: 0
//
// INSIGHTS:
// 1. Extract each digit using num % 10.
// 2. Add the extracted digits to sum.
// 3. Remove the last digit using num /= 10.
// 4. Repeat until sum becomes a single digit.
// 5. Time Complexity: O(log n * log n).
// 6. Space Complexity: O(1).

#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    while (num >= 10) {
        int sum = 0;

        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        num = sum;
    }

    cout << num;
    return 0;
}