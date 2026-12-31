// Date: 31/12/2026
// GFG - Initial Arrangement of Cards
// Difficulty: Medium
// Link: https://www.geeksforgeeks.org/problems/card-rotation5834/1

// Problem Statement:
// Given n cards numbered from 1 to n, find an initial arrangement
// such that repeatedly moving the first k cards to the back and
// removing the next card removes cards in the order 1, 2, 3, ..., n.

// Approach: Fenwick Tree (Binary Indexed Tree) + Order Statistics
// Insight:
// 1. Use Fenwick Tree to maintain available positions.
// 2. Initially, every position is empty and available.
// 3. Calculate the position of the kth card using circular rotation.
// 4. Use kth() to find the required empty position.
// 5. Place k at that position and update the Fenwick Tree.
// 6. Repeat until all cards are arranged.

// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> rotation(int n) {
        vector<int> ans(n);
        vector<int> bit(n + 1);

        for (int i = 1; i <= n; i++)
            bit[i] = i & -i;

        auto update = [&](int i) {
            while (i <= n) {
                bit[i]--;
                i += i & -i;
            }
        };

        auto kth = [&](int k) {
            int idx = 0;
            int pw = 1;

            while (pw * 2 <= n)
                pw *= 2;

            while (pw) {
                int next = idx + pw;

                if (next <= n && bit[next] < k) {
                    idx = next;
                    k -= bit[next];
                }

                pw /= 2;
            }

            return idx + 1;
        };

        int pos = 0;

        for (int k = 1; k <= n; k++) {
            int rem = n - k + 1;

            pos = (pos + k) % rem;

            int idx = kth(pos + 1);

            ans[idx - 1] = k;

            update(idx);
        }

        return ans;
    }
};