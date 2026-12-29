// DATE: 17/12/2026
// PROBLEM LINK: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/

// PROBLEM STATEMENT:
// You are given a 0-indexed string hamsters where hamsters[i] is either:
// 'H' indicating that there is a hamster at index i, or
// '.' indicating that index i is empty.
//
// You will add some number of food buckets at the empty indices in order
// to feed the hamsters. A hamster can be fed if there is at least one
// food bucket to its left or to its right.
//
// Return the minimum number of food buckets you should place at empty
// indices to feed all the hamsters or -1 if it is impossible.
//
// Example 1:
// Input: hamsters = "H..H"
// Output: 2
//
// Example 2:
// Input: hamsters = ".H.H."
// Output: 1
//
// Example 3:
// Input: hamsters = ".HHH."
// Output: -1
//
// INSIGHTS:
// 1. Traverse the string from left to right.
// 2. If a hamster already has a bucket on its left, it is fed.
// 3. Otherwise, prefer placing a bucket on its right.
// 4. If the right position is unavailable, try placing it on the left.
// 5. If neither side is empty, return -1.
// 6. Mark placed buckets separately using 'B'.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string hamsters;
    cin >> hamsters;

    int n = hamsters.size();
    int ans = 0;

    for (int i = 0; i < n; i++) {
        if (hamsters[i] == 'H') {

            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }

            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                ans++;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                ans++;
            }
            else {
                cout << -1;
                return 0;
            }
        }
    }

    cout << ans;
    return 0;
}