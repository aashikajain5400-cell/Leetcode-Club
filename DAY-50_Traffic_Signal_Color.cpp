/*
 * DATE: 01/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/traffic-signal-color/description/
 * PROBLEM STATEMENT:You are given an integer timer representing the remaining time (in seconds) on a traffic signal.

    The signal follows these rules:

    If timer == 0, the signal is "Green"
    If timer == 30, the signal is "Orange"
    If 30 < timer <= 90, the signal is "Red"
    Return the current state of the signal. If none of the above conditions are met, return "Invalid".
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int timer;
    cin>>timer;
    if (timer == 0)
        cout << "Green";

    else if (timer == 30)
        cout << "Orange";

    else if (timer > 30 && timer <= 90)
        cout << "Red";

    else
        cout << "Invalid";
        return 0;
}