// DATE: 29/12/2026
// PROBLEM: 2409. Count Days Spent Together
// LINK: https://leetcode.com/problems/count-days-spent-together/
//
// PROBLEM STATEMENT:
// Alice and Bob are traveling to Rome for separate business meetings.
//
// You are given 4 strings arriveAlice, leaveAlice, arriveBob,
// and leaveBob.
//
// Alice will be in the city from arriveAlice to leaveAlice (inclusive),
// while Bob will be in the city from arriveBob to leaveBob (inclusive).
// Each date is a 5-character string in the format "MM-DD".
//
// Return the total number of days that Alice and Bob are in Rome together.
//
// All dates occur in the same non-leap year.
//
// Days per month:
// [31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
//
// Example 1:
// Input: "08-15" "08-18" "08-16" "08-19"
// Output: 3
//
// Example 2:
// Input: "10-01" "10-31" "11-01" "12-31"
// Output: 0
//
// INSIGHTS:
// 1. Convert every date into its day number in the year.
// 2. Calculate the starting overlap using max(arriveAlice, arriveBob).
// 3. Calculate the ending overlap using min(leaveAlice, leaveBob).
// 4. If ending >= starting, answer = ending - starting + 1.
// 5. Otherwise, answer = 0.
// 6. Time Complexity: O(1).
// 7. Space Complexity: O(1).

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int days[] = {31, 28, 31, 30, 31, 30,
              31, 31, 30, 31, 30, 31};

int convertDate(string date) {
    int month = stoi(date.substr(0, 2));
    int day = stoi(date.substr(3, 2));

    for (int i = 0; i < month - 1; i++) {
        day += days[i];
    }

    return day;
}

int main() {
    string arriveAlice, leaveAlice;
    string arriveBob, leaveBob;

    cin >> arriveAlice >> leaveAlice
        >> arriveBob >> leaveBob;

    int a1 = convertDate(arriveAlice);
    int a2 = convertDate(leaveAlice);
    int b1 = convertDate(arriveBob);
    int b2 = convertDate(leaveBob);

    int start = max(a1, b1);
    int end = min(a2, b2);

    int ans = max(0, end - start + 1);

    cout << ans;
    return 0;
}