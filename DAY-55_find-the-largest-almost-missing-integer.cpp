/*
 * DATE: 06/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/find-the-largest-almost-missing-integer/
 *
 * PROBLEM STATEMENT:
 * You are given an integer array nums and an integer k.
 *
 * An integer x is almost missing from nums if x appears in exactly one subarray of size k within nums.
 *
 * Return the largest almost missing integer from nums. If no such integer exists, return -1.
 *
 * A subarray is a contiguous sequence of elements within an array.
 *
 * Example 1:
 * Input: nums = [3,9,2,1,7], k = 3
 * Output: 7
 *
 * Explanation:
 * 1 appears in 2 subarrays of size 3: [9, 2, 1] and [2, 1, 7].
 * 2 appears in 3 subarrays of size 3: [3, 9, 2], [9, 2, 1], [2, 1, 7].
 * 3 appears in 1 subarray of size 3: [3, 9, 2].
 * 7 appears in 1 subarray of size 3: [2, 1, 7].
 * 9 appears in 2 subarrays of size 3: [3, 9, 2], and [9, 2, 1].
 * We return 7 since it is the largest integer that appears in exactly one subarray of size k.
 *
 * Example 2:
 * Input: nums = [3,9,7,2,1,7], k = 4
 * Output: 3
 *
 * Explanation:
 * 1 appears in 2 subarrays of size 4: [9, 7, 2, 1], [7, 2, 1, 7].
 * 2 appears in 3 subarrays of size 4: [3, 9, 7, 2], [9, 7, 2, 1], [7, 2, 1, 7].
 * 3 appears in 1 subarray of size 4: [3, 9, 7, 2].
 * 7 appears in 3 subarrays of size 4: [3, 9, 7, 2], [9, 7, 2, 1], [7, 2, 1, 7].
 * 9 appears in 2 subarrays of size 4: [3, 9, 7, 2], [9, 7, 2, 1].
 * We return 3 since it is the largest and only integer that appears in exactly one subarray of size k.
 *
 * Example 3:
 * Input: nums = [0,0], k = 1
 * Output: -1
 *
 * Explanation:
 * There is no integer that appears in only one subarray of size 1.
 *
 * INSIGHTS:
 * 1. Har size k ke subarray ko generate karna hai.
 * 2. Unordered_set ka use karke ek subarray ke duplicate elements ko avoid kar sakte hain.
 * 3. Unordered_map se track kar sakte hain ki har integer kitne subarrays mein present hai.
 * 4. Jis integer ki frequency exactly 1 hai, woh almost missing hai.
 * 5. Almost missing integers mein se maximum value return karni hai.
 */

#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
using namespace std;
int main()
{
    int n, k;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    cin >> k;
    unordered_map<int, int> freq;
    for (int i = 0; i <= n - k; i++)
    {
        unordered_set<int> seen;
        for (int j = i; j < i + k; j++)
            seen.insert(nums[j]);
        for (int x : seen)
            freq[x]++;
    }
    int ans = -1;
    for (auto it : freq)
    {
        if (it.second == 1)
            ans = max(ans, it.first);
    }
    cout << ans;
    return 0;
}