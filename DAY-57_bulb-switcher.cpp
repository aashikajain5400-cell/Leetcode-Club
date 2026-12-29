/*
 * DATE: 08/12/2026
 * PROBLEM LINK: https://leetcode.com/problems/bulb-switcher/
 *
 * PROBLEM STATEMENT:
 * There are `n` bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.
 *
 * On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the ith round, you toggle every i bulb. For the nth round, you only toggle the last bulb.
 *
 * Return the number of bulbs that are on after n rounds.
 *
 * Example 1:
 * Input: n = 3
 * Output: 1
 *
 * Explanation:
 * At first, the three bulbs are [off, off, off].
 * After the first round, the three bulbs are [on, on, on].
 * After the second round, the three bulbs are [on, off, on].
 * After the third round, the three bulbs are [on, off, off].
 * So you should return 1 because there is only one bulb that is on.
 *
 * Example 2:
 * Input: n = 0
 * Output: 0
 *
 * Example 3:
 * Input: n = 1
 * Output: 1
 *
 * INSIGHTS:
 * 1. Har bulb apne divisors jitni baar toggle hota hai.
 * 2. Even number of divisors hone par bulb OFF aur odd number of divisors hone par ON hota hai.
 * 3. Perfect squares ke divisors odd hote hain because square root divisor pair mein repeat hota hai.
 * 4. Isliye final ON bulbs ki count = sqrt(n) hoti hai.
 */

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ans = sqrt(n);
    cout << ans;
    return 0;
}