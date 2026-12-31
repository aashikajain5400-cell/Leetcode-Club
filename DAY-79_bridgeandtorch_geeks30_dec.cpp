// Date: 01/01/2027
// GFG - Bridge and Torch
// Difficulty: Medium
// Link: https://www.geeksforgeeks.org/problems/bridge-and-torch-problem/1

// Problem Statement:
// Given an array times[] where times[i] represents the time
// taken by the ith person to cross a bridge.
// At most two people can cross together.
// They have only one torch, which must be returned whenever needed.
// Find the minimum total time required for everyone to cross.

// Approach: Greedy + Sorting
// Insights:
// 1. Sort the crossing times in ascending order.
// 2. a = fastest person, b = second fastest.
// 3. y = second slowest, z = slowest.
// 4. Use two strategies to send the two slowest people:
//    Strategy 1: a + 2*b + z
//    Strategy 2: 2*a + y + z
// 5. Add the minimum of both strategies.
// 6. Remove the two slowest people and repeat.
// 7. Handle the remaining 1, 2 or 3 people separately.

// Time Complexity: O(n log n)
// Space Complexity: O(1) auxiliary space

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();
        int ans = 0;

        while (n > 3) {
            int a = times[0];
            int b = times[1];
            int y = times[n - 2];
            int z = times[n - 1];

            int strategy1 = a + 2 * b + z;
            int strategy2 = 2 * a + y + z;

            ans += min(strategy1, strategy2);
            n -= 2;
        }

        if (n == 3)
            ans += times[0] + times[1] + times[2];
        else if (n == 2)
            ans += times[1];
        else if (n == 1)
            ans += times[0];

        return ans;
    }
};