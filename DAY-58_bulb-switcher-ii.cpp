/*
 * DATE: 09/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/bulb-switcher-ii/
 *
 * PROBLEM STATEMENT:
 * There is a room with `n` bulbs labeled from `1` to `n` that all are turned on initially, and four buttons on the wall. Each of the four buttons has a different functionality where:
 *
 * - Button 1: Flips the status of all the bulbs.
 * - Button 2: Flips the status of all the bulbs with even labels (i.e., 2, 4, ...).
 * - Button 3: Flips the status of all the bulbs with odd labels (i.e., 1, 3, ...).
 * - Button 4: Flips the status of all the bulbs with a label j = 3k + 1 where k = 0, 1, 2, ... (i.e., 1, 4, 7, 10, ...).
 *
 * You must make exactly presses button presses in total. For each press, you may pick any of the four buttons to press.
 *
 * Given the two integers n and presses, return the number of different possible statuses after performing all presses button presses.
 *
 * Example 1:
 * Input: n = 1, presses = 1
 * Output: 2
 * Explanation:
 * Status can be:
 * - [off] by pressing button 1
 * - [on] by pressing button 2
 *
 * Example 2:
 * Input: n = 2, presses = 1
 * Output: 3
 * Explanation:
 * Status can be:
 * - [off, off] by pressing button 1
 * - [on, off] by pressing button 2
 * - [off, on] by pressing button 3
 *
 * Example 3:
 * Input: n = 3, presses = 1
 * Output: 4
 * Explanation:
 * Status can be:
 * - [off, off, off] by pressing button 1
 * - [on, off, on] by pressing button 2
 * - [off, on, off] by pressing button 3
 * - [off, on, on] by pressing button 4
 *
 * INSIGHTS:
 * 1. Presses == 0 hone par bulbs ki initial configuration hi rahegi.
 * 2. Sirf first 3 bulbs ke patterns se saare possible configurations determine ho sakte hain.
 * 3. n == 1 par maximum 2 aur n == 2 par maximum 4 configurations possible hain.
 * 4. Presses == 1 par n >= 3 ke liye 4 configurations possible hain.
 * 5. Presses == 2 par n >= 3 ke liye 7 configurations possible hain.
 * 6. Presses >= 3 par n >= 3 ke liye 8 configurations possible hain.
 */

#include <iostream>
using namespace std;
int main()
{
    int n, presses;
    cin >> n >> presses;
    if (presses == 0)
        cout << 1;
    else if (n == 1)
        cout << 2;
    else if (n == 2)
        cout << (presses == 1 ? 3 : 4);
    else if (presses == 1)
        cout << 4;
    else if (presses == 2)
        cout << 7;
    else
        cout << 8;
    return 0;
}