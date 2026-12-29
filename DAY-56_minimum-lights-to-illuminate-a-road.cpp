/*
 * DATE: 07/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
 *
 * PROBLEM STATEMENT:
 * You are given an integer array `lights` of length `n`, representing positions 0 through n - 1 on a road.
 *
 * For each position i:
 * - If `lights[i] = v`, where v > 0, there is a working bulb at position i that illuminates every position from max(0, i - v) to min(n - 1, i + v), inclusive.
 * - If `lights[i] = 0`, there is no working bulb at position i.
 *
 * A position is visible if it is illuminated by at least one working bulb.
 *
 * You may install additional bulbs at any positions. Each additional bulb installed at position j illuminates positions from max(0, j - 1) to min(n - 1, j + 1), inclusive.
 *
 * Return the minimum number of additional bulbs required to make every position on the road visible.
 *
 * Example 1:
 * Input: lights = [0,0,0,0]
 * Output: 2
 *
 * Explanation:
 * One optimal placement is:
 * - Install an additional bulb at position 1, illuminating positions [0, 1, 2].
 * - Install an additional bulb at position 3, illuminating positions [2, 3].
 * Therefore, the minimum number of additional bulbs required is 2.
 *
 * Example 2:
 * Input: lights = [0,0,0,2,0]
 * Output: 1
 *
 * Explanation:
 * - Since lights[3] = 2, the working bulb at position 3 illuminates positions [1, 2, 3, 4].
 * - Installing an additional bulb at position 1 illuminates positions [0, 1, 2], making every position visible.
 * - Therefore, the minimum number of additional bulbs required is 1.
 *
 * INSIGHTS:
 * 1. Difference array ka use karke existing bulbs ke illuminated ranges efficiently mark kar sakte hain.
 * 2. Prefix sum se har position ki visibility determine kar sakte hain.
 * 3. Left to right traverse karke pehli invisible position par additional bulb install karna hai.
 * 4. Additional bulb ko position i + 1 par install karne se maximum 3 positions cover hoti hain.
 * 5. Greedy approach se minimum additional bulbs required milte hain.
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> lights(n);
    for (int i = 0; i < n; i++)
        cin >> lights[i];
    vector<int> diff(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        if (lights[i] > 0)
        {
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);
            diff[l]++;
            diff[r + 1]--;
        }
    }
    vector<bool> visible(n, false);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += diff[i];
        visible[i] = (sum > 0);
    }
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (!visible[i])
        {
            ans++;
            int pos = min(i + 1, n - 1);
            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);
            for (int j = l; j <= r; j++)
                visible[j] = true;
        }
    }
    cout << ans;
    return 0;
}