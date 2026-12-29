/*
 * DATE: 02/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/toggle-light-bulbs/
 *
 * PROBLEM STATEMENT:
 * You are given an array `bulbs` of integers between 1 and 100.
 *
 * There are 100 light bulbs numbered from 1 to 100. All of them are switched off initially.
 *
 * For each element `bulbs[i]` in the array `bulbs`:
 * - If the `bulbs[i]th` light bulb is currently off, switch it on.
 * - Otherwise, switch it off.
 *
 * Return the list of integers denoting the light bulbs that are on in the end, sorted in ascending order. If no bulb is on, return an empty list.
 *
 * Example 1:
 * Input: bulbs = [10,30,20,10]
 * Output: [20,30]
 *
 * Explanation:
 * - The `bulbs[0] = 10th` light bulb is currently off. We switch it on.
 * - The `bulbs[1] = 30th` light bulb is currently off. We switch it on.
 * - The `bulbs[2] = 20th` light bulb is currently off. We switch it on.
 * - The `bulbs[3] = 10th` light bulb is currently on. We switch it off.
 * - In the end, the 20th and the 30th light bulbs are on.
 *
 * Example 2:
 * Input: bulbs = [100,100]
 * Output: []
 *
 * Explanation:
 * - The `bulbs[0] = 100th` light bulb is currently off. We switch it on.
 * - The `bulbs[1] = 100th` light bulb is currently on. We switch it off.
 * - In the end, no light bulb is on.
 *
 * INSIGHTS:
 * 1. Initially, all 100 bulbs are OFF.
 * 2. Boolean array se har bulb ki ON/OFF state track kar sakte hain.
 * 3. Har toggle par state ko !state[i] se reverse kar sakte hain.
 * 4. 1 se 100 tak traverse karne par result automatically ascending order mein milega.
 */

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> bulbs(n);
    for (int i = 0; i < n; i++)
        cin >> bulbs[i];
    bool state[101] = {false};
    for (int i = 0; i < n; i++)
        state[bulbs[i]] = !state[bulbs[i]];
    vector<int> result;
    for (int i = 1; i <= 100; i++)
        if (state[i])
            result.push_back(i);
    cout << "[";
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i];
        if (i < result.size() - 1)
            cout << ",";
    }
    cout << "]";
    return 0;
}