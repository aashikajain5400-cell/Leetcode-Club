// DATE: 25/12/2026
// PROBLEM: 4008. Minimum Initial Strength to Defeat All Monsters
// LINK: https://leetcode.com/problems/minimum-initial-strength-to-defeat-all-monsters/
//
// PROBLEM STATEMENT:
// You are given an integer array monsters, where monsters[i] represents
// the strength of the ith monster.
//
// You are also given a 2D integer array boosts, where
// boosts[i] = [li, ri, vi] indicates that vi is added to your temporary
// bonus while fighting any monster whose index lies in [li, ri].
// Boost ranges may overlap, and all applicable boost values are added.
//
// You start with a non-negative initial strength and fight monsters
// from left to right.
//
// For each monster at index i:
// 1. Let bonus be the sum of all boosts applicable to monster i.
// 2. You can defeat the monster only if current strength + bonus
//    is at least monsters[i].
// 3. After defeating it, current strength decreases by monsters[i].
//    If it becomes negative, it is set to 0.
//
// Return the minimum initial strength required to defeat all monsters.
//
// Note: The temporary bonus is used only to determine whether the
// current monster can be defeated. It does not otherwise change strength.
//
// Example 1:
// Input: monsters = [5,10,15], boosts = [[1,1,10]]
// Output: 30
//
// Example 2:
// Input: monsters = [5,10,15], boosts = [[1,2,10],[1,2,5]]
// Output: 5
//
// INSIGHTS:
// 1. Use a difference array to calculate the total bonus at each index.
// 2. Maintain prefixSum of monsters defeated so far.
// 3. If bonus >= monsters[i], no initial strength is required for this fight.
// 4. Otherwise, required strength = prefixSum + monsters[i] - bonus.
// 5. Answer is the maximum required strength across all monsters.
// 6. Time Complexity: O(n + m), where m = boosts.size().
// 7. Space Complexity: O(n).

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n;

    vector<int> monsters(n);
    for (int i = 0; i < n; i++) {
        cin >> monsters[i];
    }

    cin >> m;

    vector<long long> diff(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int l, r, v;
        cin >> l >> r >> v;

        diff[l] += v;
        if (r + 1 < n) {
            diff[r + 1] -= v;
        }
    }

    long long bonus = 0, prefixSum = 0, ans = 0;

    for (int i = 0; i < n; i++) {
        bonus += diff[i];

        if (bonus < monsters[i]) {
            ans = max(ans, prefixSum + monsters[i] - bonus);
        }

        prefixSum += monsters[i];
    }

    cout << ans;
    return 0;
}